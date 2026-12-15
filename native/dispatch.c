/* Static dispatch into the recovered game. No instruction interpreter exists
 * in this target; a missing compiled address is reported by its host. */
#include "generated.h"
int cubivore_dispatch(CPUState* cpu) {
    return dolrecomp_call(cpu, cpu->pc);
}
