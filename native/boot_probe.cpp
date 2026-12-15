// Diagnostic for the recovered C, not a playable game or an emulator.
// Unsupported hardware and missing compiled code stop execution explicitly.
#include <cstdint>
#include <array>
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iterator>
#include <vector>
extern "C" {
#include "cpu/cpu.h"
int cubivore_dispatch(CPUState*);
}

namespace {
std::array<uint32_t,1024> system_registers{};
[[noreturn]] void stop(const CPUState* cpu,const char* reason,uint32_t value) {
    if(const char* path=std::getenv("CUBIVORE_VECTOR_SNAPSHOT")) {
        std::ofstream snapshot(path,std::ios::binary);
        snapshot.write(reinterpret_cast<const char*>(cpu->ram),0x3000);
    }
    std::fprintf(stderr,"CUBIVORE BOOT BLOCKED: %s=0x%08x pc=0x%08x lr=0x%08x timebase=%llu\n",reason,value,cpu->pc,cpu->lr,(unsigned long long)cpu->timebase);
    std::exit(3);
}
uint32_t be32(const uint8_t* p) { return uint32_t(p[0])<<24|uint32_t(p[1])<<16|uint32_t(p[2])<<8|p[3]; }
void write32(CPUState& cpu,uint32_t address,uint32_t value) {
    const uint32_t offset=address&0x1fffffff;
    if(offset>cpu.ram_size-4)stop(&cpu,"bootstrap RAM address",address);
    for(unsigned i=0;i<4;i++)cpu.ram[offset+i]=uint8_t(value>>(24-i*8));
}
uint64_t read_external(CPUState* cpu,uint32_t address,uint8_t size) {
    std::fprintf(stderr,"Read width: %u\n",unsigned(size));stop(cpu,"unimplemented hardware read",address);
}
void write_external(CPUState* cpu,uint32_t address,uint64_t value,uint8_t size) {
    std::fprintf(stderr,"Write width: %u value: 0x%llx\n",unsigned(size),(unsigned long long)value);stop(cpu,"unimplemented hardware write",address);
}
void instruction_fallback(CPUState* cpu,uint32_t instruction,uint32_t pc) {
    std::fprintf(stderr,"Instruction address: %08x\n",pc);stop(cpu,"interpreter fallback prohibited",instruction);
}
uint32_t read_spr(CPUState*,uint16_t spr,uint32_t) {
    if(spr==287)return PPC_GEKKO_PVR;
    return system_registers.at(spr);
}
void write_spr(CPUState*,uint16_t spr,uint32_t value,uint32_t) {
    system_registers.at(spr)=value;
}
void cache_control(CPUState*,uint8_t,uint32_t,uint32_t) {
    // This diagnostic has coherent native RAM and no translated-code cache.
    std::atomic_thread_fence(std::memory_order_seq_cst);
}
}
int main(int argc,char** argv) {
    if(argc!=2) { std::fprintf(stderr,"Developer diagnostic: cubivore_boot_probe extracted/sys/main.dol\n");return 2; }
    std::ifstream input(argv[1],std::ios::binary);
    std::vector<uint8_t> dol((std::istreambuf_iterator<char>(input)),{});
    if(dol.size()<0x100 || be32(dol.data()+0xe0)!=0x80003140) { std::fprintf(stderr,"Invalid Cubivore USA DOL\n");return 2; }
    CPUState cpu{};if(!cpu_init(&cpu))return 2;
    cpu.external_read=read_external;cpu.external_write=write_external;cpu.instruction_fallback=instruction_fallback;
    cpu.spr_read=read_spr;cpu.spr_write=write_spr;cpu.cache_control=cache_control;
    cpu.msr=0x2032;cpu.hid2=0xe0000000;
    for(unsigned i=0;i<18;i++) {
        uint32_t offset=be32(dol.data()+i*4),address=be32(dol.data()+0x48+i*4),size=be32(dol.data()+0x90+i*4);
        if(!size)continue;
        const uint32_t ram_offset=address&0x1fffffff;
        if(offset>dol.size() || size>dol.size()-offset || ram_offset>cpu.ram_size || size>cpu.ram_size-ram_offset)stop(&cpu,"invalid DOL section",address);
        std::memcpy(cpu.ram+ram_offset,dol.data()+offset,size);
    }
    write32(cpu,0x80000020,0x0d15ea5e);write32(cpu,0x80000028,cpu.ram_size);
    write32(cpu,0x8000002c,0x10000006);write32(cpu,0x800000cc,0);
    write32(cpu,0x800000d0,0x01000000);write32(cpu,0x800000f8,162000000);
    write32(cpu,0x800000fc,486000000);cpu.pc=0x80003140;
    std::puts("Running recovered Cubivore C. Instruction fallback is prohibited.");
    for(uint64_t step=0;step<2000000;step++) {
        const uint32_t before=cpu.pc;cpu.downcount=0;
        if(!cubivore_dispatch(&cpu))stop(&cpu,"missing compiled address",cpu.pc);
        if(cpu.exception)stop(&cpu,"guest exception requires host service",cpu.exception);
        if(cpu.pc==before && !cpu.downcount)stop(&cpu,"unclassified compiled block",cpu.pc);
        if(cpu.downcount<0)cpu.timebase+=uint64_t(-cpu.downcount)/12;
        if(step && step%100000==0)std::fprintf(stderr,"AOT dispatches=%llu pc=%08x\n",(unsigned long long)step,cpu.pc);
    }
    std::fprintf(stderr,"Diagnostic dispatch limit reached at pc=%08x; no gameplay validation.\n",cpu.pc);
    cpu_free(&cpu);return 4;
}
