/* unit_0884E858: 0x0884E858-0x0884E884 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"

typedef int s32;
typedef unsigned int u32;

bool Unk089BAAA8::func_0884E858(char *arg1, s32 arg2) {
    return (u32)arg1 >= 0x08400000U && (u32) (arg1 + arg2) < 0x08800001U;
}
