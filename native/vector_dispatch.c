/* SDK-installed exception vectors recovered from the native-C bootstrap.
 * They are compiled in advance, including the per-vector exception number. */
#include "vectors/generated.h"
int cubivore_vector_dispatch(CPUState* cpu) {
    return dolrecomp_call(cpu,cpu->pc);
}
