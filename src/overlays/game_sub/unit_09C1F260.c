/* unit_09C1F260: 0x09C1F260-0x09C1F2A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F260_game_sub.
 */
#include "unk_village.h"

/* unit_09C1F260: 0x09C1F260-0x09C1F2A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F260_game_sub.
 */

#pragma optimize_for_size off
/* func_09C1F260_game_sub: returns 1 when v is among the first n bytes at
 * a1 + 7, else 0. a0 is unused (passed by func_09C1F158_game_sub). */

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;

s32 func_09C1F260_game_sub(Unk09CFB898 *a0, char *a1, u8 v, s32 n)
{
    s32 i;
    s8 c;

    for (i = 0; i < n; i++) {
        c = a1[7 + i];
        if (c == v) {
            return 1;
        }
    }
    return 0;
}
