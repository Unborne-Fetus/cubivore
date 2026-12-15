/* Static dispatch into the recovered game. No instruction interpreter exists
 * in this target; a missing compiled address is reported by its host. */
#include "generated.h"
int cubivore_vector_dispatch(CPUState* cpu);
int cubivore_dispatch(CPUState* cpu) {
    if(cpu->pc<cpu->ram_size)cpu->pc|=GC_RAM_BASE;
    if(cpu->pc>=0x80000100u && cpu->pc<0x80001800u)
        return cubivore_vector_dispatch(cpu);
    return dolrecomp_call(cpu, cpu->pc);
}
