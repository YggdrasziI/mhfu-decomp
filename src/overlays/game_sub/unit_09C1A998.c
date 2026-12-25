/* unit_09C1A998: 0x09C1A998-0x09C1AA30, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A998_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C1A998_game_sub: returns 1 when func_0884FE80 accepts every id
 * (other than 0x2BDA) of the zero-ended u16 lists of D_089B1ED4[0..2],
 * 0 at the first rejected one. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern u16 *D_089B1ED4[];
extern s32 func_0884FE80(Unk089CC438 *, u16);

s32 func_09C1A998_game_sub(Unk09CFB798 *arg0)
{
    s32 i;
    u16 *p;
    u16 **t;

    for (i = 6, t = D_089B1ED4; i < 9; i++, t++) {
        p = *t;
        while (*p != 0) {
            if (*p != 0x2BDA && (u8)func_0884FE80(D_089CC438, *p) == 0) {
                return 0;
            }
            p++;
        }
    }
    return 1;
}
