// SPDX-License-Identifier: GPL-3.0-or-later
// Fixed Cubivore C dispatch. Hardware/graphics services come from the platform;
// this CPU has no instruction interpreter, PowerPC decoder, or runtime compiler.
// State/SPR synchronization derives from ExpansionPak RecompCore (GPL-2.0-or-later).
#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <vector>
#include "DiscIO/Volume.h"
#include "DiscIO/VolumeDisc.h"
#include "Core/CoreTiming.h"
#include "Core/HW/CPU.h"
#include "Core/HW/GPFifo.h"
#include "Core/HW/Memmap.h"
#include "Core/HW/SystemTimers.h"
#include "Core/PowerPC/Gekko.h"
#include "Core/PowerPC/JitCommon/JitBase.h"
#include "Core/PowerPC/JitCommon/JitCache.h"
#include "Core/PowerPC/JitInterface.h"
#include "Core/PowerPC/MMU.h"
#include "Core/PowerPC/PowerPC.h"
#include "Core/System.h"
#include "shared.h"
extern "C" {
#include "cpu/cpu.h"
int cubivore_dispatch(CPUState*);
}
namespace {
class EmptyCodeCache final : public JitBaseBlockCache {
public:
 explicit EmptyCodeCache(JitBase& core):JitBaseBlockCache(core){}
private:
 void WriteLinkBlock(const JitBlock::LinkData&,const JitBlock*) override {}
 void WriteDestroyBlock(const JitBlock&) override {}
};
class CubivoreAotCore final : public JitBase {
public:
 explicit CubivoreAotCore(Core::System& system):JitBase(system),m_cache(*this){}
 bool Init() override {
   if(!CheckValidity())return false;
   RefreshConfig();jo.enableBlocklink=false;
   if(!m_cache.Init())return false;
   m_guest.ram=m_system.GetMemory().GetRAM();
   m_guest.ram_size=m_system.GetMemory().GetRamSizeReal();
   m_guest.exram=m_system.GetMemory().GetEXRAM();
   m_guest.exram_size=m_system.GetMemory().GetExRamSizeReal();
   m_guest.external_user_data=this;
   m_guest.external_read=HookExternalRead;m_guest.external_write=HookExternalWrite;
   m_guest.external_pointer=HookExternalPointer;
   m_guest.external_read32=HookExternalRead32;m_guest.external_write32=HookExternalWrite32;
   m_guest.instruction_fallback=ForbiddenInstruction;
   m_guest.spr_read=HookSPRRead;m_guest.spr_write=HookSPRWrite;
   m_guest.cache_control=HookCacheControl;
   gcw::g_shared.jit_blocks=0;gcw::g_shared.jit_modules=1;
   gcw::g_shared.jit_fallback_ops=0;
   gcw::g_shared.dbg_pc_ptr=static_cast<u32>(reinterpret_cast<uintptr_t>(&m_guest.pc));
   gcw::g_shared.dbg_ram_ptr=static_cast<u32>(reinterpret_cast<uintptr_t>(m_guest.ram));
   return true;
 }
 void Shutdown() override {m_cache.Shutdown();}
 bool HandleFault(uintptr_t,SContext*) override {return false;}
 void ClearCache() override {m_cache.Clear();RefreshConfig();}
 void EraseSingleBlock(const JitBlock& b) override {m_cache.EraseSingleBlock(b);}
 std::vector<MemoryStats> GetMemoryStats() const override {return {};}
 std::size_t DisassembleNearCode(const JitBlock&,std::ostream&) const override {return 0;}
 std::size_t DisassembleFarCode(const JitBlock&,std::ostream&) const override {return 0;}
 JitBaseBlockCache* GetBlockCache() override {return &m_cache;}
 const CommonAsmRoutinesBase* GetAsmRoutines() override {return nullptr;}
 const char* GetName() const override {return "Cubivore recovered C";}
 void Jit(u32 address) override {Fail("runtime PowerPC compilation prohibited",address);}
 void Run() override {
   PrepareBootData();
   const auto* state=m_system.GetCPU().GetStatePtr();
   while(*state==CPU::State::Running) {
     gcw::g_shared.ph_cpu=2;
     m_system.GetGPFifo().FastCheckGatherPipe();
     m_system.GetCoreTiming().Advance();SyncIn();
     gcw::g_shared.ph_cpu=1;
     do { ExecuteCompiledBlock(); }
     while(m_ppc_state.downcount>0 && *state==CPU::State::Running && !NeedsExceptionBoundary());
     SyncOut();m_system.GetPowerPC().CheckExceptions();
   }
 }
 void SingleStep() override {
   PrepareBootData();
   m_system.GetCoreTiming().Advance();SyncIn();ExecuteCompiledBlock();
   SyncOut();m_system.GetPowerPC().CheckExceptions();
 }
private:
 void PrepareBootData() {
   if(m_boot_prepared)return;
   m_boot_prepared=true;
   // Bypass the disc apploader. The game's executable is already compiled C;
   // only the directory's data/FST and the SDK's documented low-memory values
   // are needed from the normal loader contract.
   auto volume=DiscIO::CreateDiscForCore("/game/sys/main.dol");
   if(!volume)Fail("bundled data directory missing",0);
   auto offset=volume->ReadSwapped<u32>(0x424,DiscIO::PARTITION_NONE);
   auto size=volume->ReadSwapped<u32>(0x428,DiscIO::PARTITION_NONE);
   if(!offset || !size || *size>0x100000)Fail("invalid bundled file table",0);
   const u32 bi2_address=0x017fe000u;
   const u32 fst_address=(bi2_address-*size)&~31u;
   auto* ram=m_guest.ram;
   if(!volume->Read(0,0x20,ram,DiscIO::PARTITION_NONE) ||
      !volume->Read(*offset,*size,ram+fst_address,DiscIO::PARTITION_NONE) ||
      !volume->Read(0x440,0x2000,ram+bi2_address,DiscIO::PARTITION_NONE))
     Fail("bundled data read failed",0);
   const auto word=[ram](u32 a,u32 v) {
     ram[a]=v>>24;ram[a+1]=v>>16;ram[a+2]=v>>8;ram[a+3]=v;
   };
   word(0x34,0x80000000u|fst_address);
   word(0x38,0x80000000u|fst_address);word(0x3c,*size);
   word(0xf4,0x80000000u|bi2_address);
 }
 [[noreturn]] static void Fail(const char* why,u32 address) {
   std::fprintf(stderr,"Cubivore AOT stopped: %s (%08x)\n",why,address);std::abort();
 }
 static void ForbiddenInstruction(CPUState*,u32 instruction,u32 address) {
   std::fprintf(stderr,"Unlowered CPU word: %08x\n",instruction);
   Fail("instruction interpreter prohibited",address);
 }
 bool NeedsExceptionBoundary() const {
   constexpr u32 asynchronous=EXCEPTION_EXTERNAL_INT|EXCEPTION_DECREMENTER|EXCEPTION_PERFORMANCE_MONITOR;
   return (m_ppc_state.Exceptions&~asynchronous) ||
          ((m_guest.msr&0x8000u) && (m_ppc_state.Exceptions&asynchronous));
 }
 void ExecuteCompiledBlock() {
   // __OSReschedule's idle wait: interrupts are enabled and no thread is
   // runnable. The only writer of this queue mask is an interrupt handler.
   // Yield to the next hardware event instead of spending host CPU on the
   // original three-instruction RAM-poll loop.
   if(m_guest.pc==0x8014266cu && (m_guest.msr&0x8000u) && m_ppc_state.downcount>0) {
     const u32 address=m_guest.gpr[13]-0x52a8u;
     const u32 offset=(address&~0x40000000u)-GC_RAM_BASE;
     if(offset<=m_guest.ram_size-4 && read_be32(m_guest.ram+offset)==0) {
       m_guest.gpr[0]=0;
       m_guest.cr=(m_guest.cr&0x0fffffffu)|0x20000000u|((m_guest.xer>>31)<<28);
       const u64 cycles=static_cast<u64>(m_ppc_state.downcount);
       m_system.GetCoreTiming().Idle();AdvanceGuestTimebase(cycles);
       return;
     }
   }
   const u32 before=m_guest.pc;
   if(!cubivore_dispatch(&m_guest))Fail("missing statically compiled address",m_guest.pc);
   const s64 charge=-m_guest.downcount;m_guest.downcount=0;
   if(charge<=0 && before==m_guest.pc)Fail("unclassified static block",before);
   const u64 used=static_cast<u64>(charge>0?charge:1);
   m_ppc_state.downcount-=static_cast<int>(used);AdvanceGuestTimebase(used);
   ++gcw::g_shared.jit_blocks;
   PropagateGuestMSR();
   // CPU helpers already installed pc/msr/srr for synchronous exceptions.
   m_guest.exception=0;m_guest.program_exception=0;
 }
 void SyncIn();
 void SyncOut();
 void PropagateGuestMSR();
 void AdvanceGuestTimebase(u64 cycles);
 static void SetPPCStateFromGuestState(const CPUState&,PowerPC::PowerPCState&);
 static u64 HookExternalRead(CPUState*,u32,u8);
 static void HookExternalWrite(CPUState*,u32,u64,u8);
 static u32 HookExternalRead32(CPUState*,u32,u8);
 static void HookExternalWrite32(CPUState*,u32,u32,u8);
 static void* HookExternalPointer(CPUState*,u32,u32);
 static u32 HookSPRRead(CPUState*,u16,u32);
 static void HookSPRWrite(CPUState*,u16,u32,u32);
 static void HookCacheControl(CPUState*,u8,u32,u32);
 EmptyCodeCache m_cache;
 CPUState m_guest{};
 u64 m_timebase_cycle_remainder=0;
 bool m_boot_prepared=false;
};
u64 CubivoreAotCore::HookExternalRead(CPUState* cpu,u32 ea,u8 size) {
 auto* core=static_cast<CubivoreAotCore*>(cpu->external_user_data);
 core->PropagateGuestMSR();core->m_ppc_state.pc=cpu->pc;
 auto& mmu=core->m_system.GetMMU();
 switch(size) {
 case 1:return mmu.Read<u8>(ea);case 2:return mmu.Read<u16>(ea);
 case 4:return mmu.Read<u32>(ea);case 8:return mmu.Read<u64>(ea);
 default:Fail("invalid hardware read width",size);
 }
}
void CubivoreAotCore::HookExternalWrite(CPUState* cpu,u32 ea,u64 value,u8 size) {
 auto* core=static_cast<CubivoreAotCore*>(cpu->external_user_data);
 core->PropagateGuestMSR();core->m_ppc_state.pc=cpu->pc;
 if((ea&0xfffff000u)==0xcc008000u) {
   auto& fifo=core->m_system.GetGPFifo();
   switch(size) {
   case 1:fifo.Write8(static_cast<u8>(value));return;
   case 2:fifo.Write16(static_cast<u16>(value));return;
   case 4:fifo.Write32(static_cast<u32>(value));return;
   case 8:fifo.Write64(value);return;
   default:Fail("invalid graphics write width",size);
   }
 }
 auto& mmu=core->m_system.GetMMU();
 switch(size) {
 case 1:mmu.Write<u8>(static_cast<u8>(value),ea);return;
 case 2:mmu.Write<u16>(static_cast<u16>(value),ea);return;
 case 4:mmu.Write<u32>(static_cast<u32>(value),ea);return;
 case 8:mmu.Write<u64>(value,ea);return;
 default:Fail("invalid hardware write width",size);
 }
}
u32 CubivoreAotCore::HookExternalRead32(CPUState* cpu,u32 ea,u8) {
 return static_cast<u32>(HookExternalRead(cpu,ea,4));
}
void CubivoreAotCore::HookExternalWrite32(CPUState* cpu,u32 ea,u32 value,u8) {
 HookExternalWrite(cpu,ea,value,4);
}
void* CubivoreAotCore::HookExternalPointer(CPUState* cpu,u32 ea,u32 size) {
 auto* core=static_cast<CubivoreAotCore*>(cpu->external_user_data);
 auto& memory=core->m_system.GetMemory();
 if(ea>=0xe0000000u && size && u64(ea-0xe0000000u)+size<=memory.GetL1CacheSize())
   return memory.GetL1Cache()+(ea-0xe0000000u);
 return nullptr;
}

void CubivoreAotCore::SetPPCStateFromGuestState(const CPUState& s, PowerPC::PowerPCState& ppc)
{
  std::memcpy(ppc.gpr, s.gpr, sizeof(ppc.gpr));
  for (int i = 0; i < 32; ++i)
  {
    std::memcpy(&ppc.ps[i].ps0, &s.fpr[i], sizeof(u64));
    std::memcpy(&ppc.ps[i].ps1, &s.ps1[i], sizeof(u64));
  }
  ppc.pc = s.pc;
  ppc.npc = s.pc;
  ppc.spr[SPR_LR] = s.lr;
  ppc.spr[SPR_CTR] = s.ctr;
  ppc.cr.Set(s.cr);
  ppc.SetXER(UReg_XER{s.xer});
  ppc.fpscr.Hex = s.fpscr;
  ppc.spr[SPR_SRR0] = s.srr0;
  ppc.spr[SPR_SRR1] = s.srr1;
  ppc.spr[SPR_DAR] = s.dar;
  ppc.spr[SPR_DSISR] = s.dsisr;
  ppc.spr[SPR_EAR] = s.ear;
  ppc.spr[SPR_HID2] = s.hid2;
  for (int i = 0; i < 16; ++i)
    ppc.sr[i] = s.sr[i];
  for (int i = 0; i < 8; ++i)
    ppc.spr[SPR_GQR0 + i] = s.gqr[i];
  ppc.reserve_address = s.reserve_addr;
  ppc.reserve = s.reserve_valid;
}

void CubivoreAotCore::AdvanceGuestTimebase(u64 cpu_cycles)
{
  const u64 total_cycles = m_timebase_cycle_remainder + cpu_cycles;
  m_guest.timebase += total_cycles / SystemTimers::TIMER_RATIO;
  m_timebase_cycle_remainder = total_cycles % SystemTimers::TIMER_RATIO;
}

void CubivoreAotCore::SyncIn()
{
  auto& power_pc = m_system.GetPowerPC();
  auto& ppc = power_pc.GetPPCState();

  std::memcpy(m_guest.gpr, ppc.gpr, sizeof(m_guest.gpr));
  for (int i = 0; i < 32; ++i)
  {
    std::memcpy(&m_guest.fpr[i], &ppc.ps[i].ps0, sizeof(u64));
    std::memcpy(&m_guest.ps1[i], &ppc.ps[i].ps1, sizeof(u64));
  }
  m_guest.pc = ppc.pc;
  m_guest.lr = ppc.spr[SPR_LR];
  m_guest.ctr = ppc.spr[SPR_CTR];
  m_guest.cr = ppc.cr.Get();
  m_guest.xer = ppc.GetXER().Hex;
  m_guest.fpscr = ppc.fpscr.Hex;
  m_guest.msr = ppc.msr.Hex;
  m_guest.srr0 = ppc.spr[SPR_SRR0];
  m_guest.srr1 = ppc.spr[SPR_SRR1];
  m_guest.dar = ppc.spr[SPR_DAR];
  m_guest.dsisr = ppc.spr[SPR_DSISR];
  m_guest.ear = ppc.spr[SPR_EAR];
  m_guest.hid2 = ppc.spr[SPR_HID2];
  for (int i = 0; i < 16; ++i)
    m_guest.sr[i] = ppc.sr[i];
  for (int i = 0; i < 8; ++i)
    m_guest.gqr[i] = ppc.spr[SPR_GQR0 + i];
  // Dolphin materializes TB lazily on read (spr[TL/TU] is a stale cache);
  // GetFakeTimeBase() is the live value, matching the interpreter's mftb.
  m_guest.timebase = m_system.GetSystemTimers().GetFakeTimeBase();
  m_timebase_cycle_remainder = 0;
  m_guest.reserve_addr = ppc.reserve_address;
  m_guest.reserve_valid = ppc.reserve;
  m_guest.exception = 0;
  m_guest.program_exception = 0;
  m_guest.downcount = 0;  // charge accumulator, not a copy of ppc.downcount

}

void CubivoreAotCore::SyncOut()
{
  auto& power_pc = m_system.GetPowerPC();
  auto& ppc = power_pc.GetPPCState();

  // Flush any cycle charge the module accumulated since the last flush
  // (matters on the mid-dispatch fallback path, where the interpreter step
  // that follows must see up-to-date time).
  ppc.downcount += static_cast<int>(m_guest.downcount);
  m_guest.downcount = 0;

  SetPPCStateFromGuestState(m_guest, ppc);
  // Timebase is owned by Dolphin's CoreTiming; native code cannot write it.

  if (ppc.msr.Hex != m_guest.msr)
  {
    ppc.msr.Hex = m_guest.msr;
    power_pc.MSRUpdated();
  }
  PowerPC::RoundingModeUpdated(ppc);
}

void CubivoreAotCore::PropagateGuestMSR()
{
  auto& power_pc = m_system.GetPowerPC();
  auto& ppc = power_pc.GetPPCState();
  if (ppc.msr.Hex != m_guest.msr)
  {
    ppc.msr.Hex = m_guest.msr;
    power_pc.MSRUpdated();
  }
}

u32 CubivoreAotCore::HookSPRRead(CPUState* cpu, u16 spr, u32 cia)
{
  auto* core = static_cast<CubivoreAotCore*>(cpu->external_user_data);
  auto& ppc = core->m_system.GetPPCState();
  if (spr >= 1024)
  {
    ppc_program_exception(cpu, PPC_PROGRAM_ILLEGAL, cia);
    return 0;
  }

  switch (spr)
  {
  case SPR_DEC:
    if ((ppc.spr[SPR_DEC] & 0x80000000u) == 0)
      ppc.spr[SPR_DEC] = core->m_system.GetSystemTimers().GetFakeDecrementer();
    break;
  case SPR_WPAR:
    if (core->m_system.GetGPFifo().IsBNE())
      ppc.spr[SPR_WPAR] |= 1;
    else
      ppc.spr[SPR_WPAR] &= ~1u;
    break;
  case SPR_UPMC1:
    return ppc.spr[SPR_PMC1];
  case SPR_UPMC2:
    return ppc.spr[SPR_PMC2];
  case SPR_UPMC3:
    return ppc.spr[SPR_PMC3];
  case SPR_UPMC4:
    return ppc.spr[SPR_PMC4];
  case SPR_IABR:
    return ppc.spr[SPR_IABR] & ~1u;
  default:
    break;
  }
  return ppc.spr[spr];
}

void CubivoreAotCore::HookSPRWrite(CPUState* cpu, u16 spr, u32 value, u32 cia)
{
  auto* core = static_cast<CubivoreAotCore*>(cpu->external_user_data);
  auto& system = core->m_system;
  auto& ppc = system.GetPPCState();
  if (spr >= 1024)
  {
    ppc_program_exception(cpu, PPC_PROGRAM_ILLEGAL, cia);
    return;
  }

  const u32 old_value = ppc.spr[spr];
  ppc.spr[spr] = value;

  switch (spr)
  {
  case SPR_TL_W:
    TL(ppc) = value;
    system.GetSystemTimers().TimeBaseSet();
    return;
  case SPR_TU_W:
    TU(ppc) = value;
    system.GetSystemTimers().TimeBaseSet();
    return;
  case SPR_PVR:
    ppc.spr[SPR_PVR] = old_value;
    return;
  case SPR_HID0:
  {
    if (HID0(ppc).ICFI)
    {
      HID0(ppc).ICFI = 0;
      ppc.iCache.Reset(system.GetJitInterface());
    }
    return;
  }
  case SPR_HID1:
    ppc.spr[SPR_HID1] &= 0xF8000000u;
    return;
  case SPR_HID4:
    if (old_value != value)
    {
      system.GetMMU().IBATUpdated();
      system.GetMMU().DBATUpdated();
    }
    return;
  case SPR_WPAR:
    system.GetGPFifo().ResetGatherPipe();
    return;
  case SPR_DMAL:
    if (DMAL(ppc).DMA_T)
    {
      const u32 mem_address = DMAU(ppc).MEM_ADDR << 5;
      const u32 cache_address = DMAL(ppc).LC_ADDR << 5;
      u32 length = (DMAU(ppc).DMA_LEN_U << 2) | DMAL(ppc).DMA_LEN_L;
      if (length == 0)
        length = 128;
      if (DMAL(ppc).DMA_LD)
        system.GetMMU().DMA_MemoryToLC(cache_address, mem_address, length);
      else
        system.GetMMU().DMA_LCToMemory(mem_address, cache_address, length);
    }
    DMAL(ppc).DMA_T = 0;
    return;
  case SPR_DEC:
    if ((old_value >> 31) == 0 && (value >> 31) != 0)
      ppc.Exceptions |= EXCEPTION_DECREMENTER;
    system.GetSystemTimers().DecrementerSet();
    return;
  case SPR_SDR:
    system.GetMMU().SDRUpdated();
    return;
  case SPR_MMCR0:
  case SPR_MMCR1:
    PowerPC::MMCRUpdated(ppc);
    return;
  case SPR_THRM1:
  case SPR_THRM2:
  case SPR_THRM3:
  {
    const auto update = [&ppc](UReg_THRM12* reg) {
      if (!THRM3(ppc).E || !reg->V)
      {
        reg->TIV = 0;
      }
      else
      {
        reg->TIV = 1;
        reg->TIN = reg->TID ? 42 < reg->THRESHOLD : 42 > reg->THRESHOLD;
      }
    };
    update(&THRM1(ppc));
    update(&THRM2(ppc));
    return;
  }
  default:
    break;
  }

  const bool ibat = (spr >= SPR_IBAT0U && spr <= SPR_IBAT3L) ||
                    (spr >= SPR_IBAT4U && spr <= SPR_IBAT7L);
  const bool dbat = (spr >= SPR_DBAT0U && spr <= SPR_DBAT3L) ||
                    (spr >= SPR_DBAT4U && spr <= SPR_DBAT7L);
  if (old_value != value && ibat)
    system.GetMMU().IBATUpdated();
  else if (old_value != value && dbat)
    system.GetMMU().DBATUpdated();
}

void CubivoreAotCore::HookCacheControl(CPUState* cpu, u8 operation, u32 ea, u32 cia)
{
  auto* core = static_cast<CubivoreAotCore*>(cpu->external_user_data);
  core->PropagateGuestMSR();
  auto& ppc = core->m_system.GetPPCState();
  auto& mmu = core->m_system.GetMMU();

  if (operation == PPC_CACHE_ICBI)
  {
    ppc.iCache.Invalidate(core->m_system.GetMemory(), core->m_system.GetJitInterface(), ea);
    return;
  }

  if (!ppc.m_enable_dcache)
  {
    core->m_system.GetJitInterface().InvalidateICacheLine(ea);
    return;
  }

  switch (operation)
  {
  case PPC_CACHE_DCBST:
    mmu.StoreDCacheLine(ea);
    break;
  case PPC_CACHE_DCBF:
    mmu.FlushDCacheLine(ea);
    break;
  case PPC_CACHE_DCBI:
    mmu.InvalidateDCacheLine(ea);
    break;
  default:
    ppc_program_exception(cpu, PPC_PROGRAM_ILLEGAL, cia);
    break;
  }
}


} // namespace
extern "C" CPUCoreBase* __wrap__ZN12JitInterface11InitJitCoreEN7PowerPC7CPUCoreE(JitInterface* self,PowerPC::CPUCore) {
 auto core=std::make_unique<CubivoreAotCore>(Core::System::GetInstance());
 if(!core->Init()) {std::fprintf(stderr,"Cubivore AOT initialization failed\n");std::abort();}
 self->SetJit(std::move(core));return self->GetCore();
}

