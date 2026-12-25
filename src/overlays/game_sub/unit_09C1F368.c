/* unit_09C1F368: 0x09C1F368-0x09C1F3D8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F368_game_sub.
 */
#include "unk_village.h"
#pragma optimize_for_size off
/* unit_09C1F368: 0x09C1F368-0x09C1F3D8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F368_game_sub.
 */

/* func_09C1F368_game_sub: returns 1 when one of the func_09C1F2A0_game_sub(a0)
 * slots i fails func_09C1E2C0_game_sub(a0, i) (free slot), 0 otherwise. */

typedef int s32;
typedef unsigned char u8;

extern s32 func_09C1F2A0_game_sub(Unk09CFB898 *);
extern u8 func_09C1E2C0_game_sub(Unk09CFB898 *, s32);

s32 func_09C1F368_game_sub(Unk09CFB898 *a0)
{
    s32 n = func_09C1F2A0_game_sub(a0);
    s32 i;

    for (i = 0; i < n; i++) {
        if (func_09C1E2C0_game_sub(a0, i) == 0) {
            return 1;
        }
    }
    return 0;
}
