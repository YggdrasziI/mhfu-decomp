/* unit_0884ED24: 0x0884ED24-0x0884ED94 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_queue.h"

#pragma optimize_for_size off
/* func_0884ED24: lookup of a 16-bit key in a table of 0x32D pairs,
 * falling back to the difference of two consecutive offsets. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;

s32 Unk089BAAA8::vfunc_18(u16 arg1) {
    s32 i;

    if (arg1 == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < 0x32D; i++) {
        if (arg1 == unk1140[i].unk0) {
            return unk1140[i].unk4;
        }
    }
    return (unk2AC0[arg1 + 1] - unk2AC0[arg1]) << 11;
}
