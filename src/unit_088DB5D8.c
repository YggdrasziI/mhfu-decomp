/* unit_088DB5D8: 0x088DB5D8-0x088DB608 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_player.h"

typedef int s32;

#pragma optimize_for_size off
s32 func_088DB5D8(Unk09A4F0C4 *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (arg0->unkC[i] == 0) {
            return i;
        }
    }
    return -1;
}
