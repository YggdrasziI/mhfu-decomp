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

s32 func_0884ED24(Unk089CC434 *arg0, s32 arg1) {
    s32 i;
    u32 k = (u16)arg1;

    if (k == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < 0x32D; i++) {
        if (k == arg0->unk1140[i].unk0) {
            return arg0->unk1140[i].unk4;
        }
    }
    return (arg0->unk2AC0[k + 1] - arg0->unk2AC0[arg1 & 0xFFFF]) << 11;
}
