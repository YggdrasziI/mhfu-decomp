/* unit_0888334C: 0x0888334C-0x08883374 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

void func_0888334C(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)(((char *)arg0->unk308BC4) + (arg1 * 64 + 16 + arg2 * 4)) = arg3;
}
