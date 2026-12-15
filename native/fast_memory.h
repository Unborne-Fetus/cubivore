// SPDX-License-Identifier: GPL-3.0-or-later
// Inline ordinary RAM operations in the recovered C. Device/invalid accesses
// continue through the original host-service functions; no CPU decoding occurs.
#ifndef CUBIVORE_FAST_MEMORY_H
#define CUBIVORE_FAST_MEMORY_H

static inline u8* cubivore_ram_pointer(CPUState* cpu,u32 address,u32 size) {
    const u32 offset=(address&~0x40000000u)-GC_RAM_BASE;
    if(cpu->ram_size>=size && offset<=cpu->ram_size-size)
        return cpu->ram+offset;
    return NULL;
}
static inline void cubivore_ram_store(CPUState* cpu,u32 address,u8* pointer,u32 size) {
    if(cpu->reserve_valid &&
       (((cpu->reserve_addr^address)&~0x4000001fu)==0))cpu->reserve_valid=false;
    if(g_mem_write_journal)
        g_mem_write_journal((u32)(pointer-cpu->ram),size,g_mem_write_journal_user);
}
static inline u8 cubivore_read8(CPUState* cpu,u32 address) {
    u8* p=cubivore_ram_pointer(cpu,address,1);
    return p?*p:mem_read8(cpu,address);
}
static inline u16 cubivore_read16(CPUState* cpu,u32 address) {
    u8* p=cubivore_ram_pointer(cpu,address,2);
    return p?read_be16(p):mem_read16(cpu,address);
}
static inline u32 cubivore_read32(CPUState* cpu,u32 address) {
    u8* p=cubivore_ram_pointer(cpu,address,4);
    return p?read_be32(p):mem_read32(cpu,address);
}
static inline u64 cubivore_read64(CPUState* cpu,u32 address) {
    u8* p=cubivore_ram_pointer(cpu,address,8);
    return p?read_be64(p):mem_read64(cpu,address);
}
static inline void cubivore_write8(CPUState* cpu,u32 address,u8 value) {
    u8* p=cubivore_ram_pointer(cpu,address,1);
    if(!p){mem_write8(cpu,address,value);return;}
    cubivore_ram_store(cpu,address,p,1);*p=value;
}
static inline void cubivore_write16(CPUState* cpu,u32 address,u16 value) {
    u8* p=cubivore_ram_pointer(cpu,address,2);
    if(!p){mem_write16(cpu,address,value);return;}
    cubivore_ram_store(cpu,address,p,2);write_be16(p,value);
}
static inline void cubivore_write32(CPUState* cpu,u32 address,u32 value) {
    u8* p=cubivore_ram_pointer(cpu,address,4);
    if(!p){mem_write32(cpu,address,value);return;}
    cubivore_ram_store(cpu,address,p,4);write_be32(p,value);
}
static inline void cubivore_write64(CPUState* cpu,u32 address,u64 value) {
    u8* p=cubivore_ram_pointer(cpu,address,8);
    if(!p){mem_write64(cpu,address,value);return;}
    cubivore_ram_store(cpu,address,p,8);write_be64(p,value);
}
#define mem_read8 cubivore_read8
#define mem_read16 cubivore_read16
#define mem_read32 cubivore_read32
#define mem_read64 cubivore_read64
#define mem_write8 cubivore_write8
#define mem_write16 cubivore_write16
#define mem_write32 cubivore_write32
#define mem_write64 cubivore_write64
#endif
