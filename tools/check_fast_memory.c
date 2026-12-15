// Compare the inlined RAM path with the pinned CPU helper's observable behavior.
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "cpu/cpu.h"
static u64 (*slow64)(CPUState*,u32)=mem_read64;
static u32 (*slow32)(CPUState*,u32)=mem_read32;
static u16 (*slow16)(CPUState*,u32)=mem_read16;
static u8 (*slow8)(CPUState*,u32)=mem_read8;
static void (*store64)(CPUState*,u32,u64)=mem_write64;
static void (*store32)(CPUState*,u32,u32)=mem_write32;
static void (*store16)(CPUState*,u32,u16)=mem_write16;
static void (*store8)(CPUState*,u32,u8)=mem_write8;
#include "fast_memory.h"
static unsigned reads,writes,journals;
static u32 journal_offset,journal_size;
static u64 external_read(CPUState* c,u32 a,u8 size){(void)c;reads++;return 0x8877665500000000ull|a|size;}
static void external_write(CPUState* c,u32 a,u64 value,u8 size){(void)c;(void)a;(void)value;(void)size;writes++;}
static void journal(u32 offset,u32 size,void* user){assert(user==&journals);journals++;journal_offset=offset;journal_size=size;}
int main(void){
 CPUState slow={0},fast={0};assert(cpu_init(&slow));assert(cpu_init(&fast));
 slow.external_read=fast.external_read=external_read;slow.external_write=fast.external_write=external_write;
 for(u32 i=0;i<slow.ram_size;i++)slow.ram[i]=fast.ram[i]=(u8)(i*37u+(i>>8));
 for(unsigned n=0;n<4100;n++){
  u32 off=n<4096?n:slow.ram_size-(n-4095);
  for(unsigned alias=0;alias<2;alias++){
   u32 a=(alias?GC_RAM_UNCACHED:GC_RAM_BASE)+off;
   assert(slow8(&slow,a)==mem_read8(&fast,a));assert(slow16(&slow,a)==mem_read16(&fast,a));
   assert(slow32(&slow,a)==mem_read32(&fast,a));assert(slow64(&slow,a)==mem_read64(&fast,a));
   slow.reserve_addr=fast.reserve_addr=GC_RAM_BASE+(off&~31u);slow.reserve_valid=fast.reserve_valid=true;
   store64(&slow,a,0x123456789abcdef0ull);mem_write64(&fast,a,0x123456789abcdef0ull);
   store32(&slow,a,0x2468ace0u);mem_write32(&fast,a,0x2468ace0u);
   store16(&slow,a,0x1357u);mem_write16(&fast,a,0x1357u);store8(&slow,a,0x5a);mem_write8(&fast,a,0x5a);
   assert(slow.reserve_valid==fast.reserve_valid);
  }
 }
 assert(!memcmp(slow.ram,fast.ram,slow.ram_size));
 unsigned before=reads;assert(mem_read32(&fast,0xcc003000)==slow32(&slow,0xcc003000));assert(reads==before+2);
 before=writes;mem_write32(&fast,0xcc003004,0xf0);store32(&slow,0xcc003004,0xf0);assert(writes==before+2);
 ppc_set_mem_write_journal(journal,&journals);mem_write32(&fast,GC_RAM_UNCACHED+96,0x11223344);
 assert(journals==1 && journal_offset==96 && journal_size==4);ppc_set_mem_write_journal(NULL,NULL);
 fast.reserve_addr=GC_RAM_BASE+32;fast.reserve_valid=true;mem_write8(&fast,GC_RAM_UNCACHED+64,0);assert(fast.reserve_valid);
 mem_write8(&fast,GC_RAM_UNCACHED+63,0);assert(!fast.reserve_valid);
 cpu_free(&slow);cpu_free(&fast);puts("Fast RAM agrees with CPU helpers: endian/unaligned accesses, aliases, bounds, device callbacks, reservations, journaling");
 return 0;
}
