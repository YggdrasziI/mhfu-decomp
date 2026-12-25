/* unit_0889885C: 0x0889885C-0x08898898 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_heap.h"

typedef int s32;

#pragma optimize_for_size off
s32 func_0889885C(Unk09A0B540 *arg0) {
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (arg0->unk83C030[i].unk0 == -1) {
            return i;
        }
    }
    return -1;
}
