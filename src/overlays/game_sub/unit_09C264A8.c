/* unit_09C264A8: 0x09C264A8-0x09C26530, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C264A8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* unit_09C264A8: 0x09C264A8-0x09C2652C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C264A8_game_sub.
 */

/* func_09C264A8_game_sub: counts the three 0x70-byte records of
 * D_089CC438 + 0x69C16 whose halfword ranks 5 by func_088581C0. */
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern s32 func_088581C0(Unk089CC438 *, u16);

u8 func_09C264A8_game_sub(Unk09CFBBC8 *arg0)
{
    u8 n;
    u8 i;

    n = 0;
    for (i = 0; i < 3; i++) {
        if (func_088581C0(D_089CC438, *(u16 *)((char *)D_089CC438 + i * 0x70 + 0x69C16)) == 5) {
            n++;
        }
    }
    return n;
}
