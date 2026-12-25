/* unit_09C1EBB0: 0x09C1EBB0-0x09C1ECC0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1EBB0_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C1EBB0_game_sub (overlay game_sub, ULES01213)
 *
 * Picks a table index (from the flag word at D_089CC438 + 0x6ADF8 when b is
 * set, otherwise from three func_09C19080_game_sub tests), then returns a
 * random byte of the selected table D_09CCF2C8_game_sub[i], the count being
 * D_09CCF2E8_game_sub[i].
 */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern Unk08A631A0 *D_08A631A0;
extern s8 *D_09CCF2C8_game_sub[];
extern s8 D_09CCF2E8_game_sub[];

extern u8 func_09C19080_game_sub(Unk09CFB798 *p, u16 k);
extern u16 func_088900C4(Unk08A631A0 *, s32);

s8 func_09C1EBB0_game_sub(Unk09CFB898 *a, s32 b)
{
    s32 i;
    s8 *p;

    if (b != 0) {
        s32 f = D_089CC438->unk6ADF8;
        if (f & 4) {
            i = 6;
        } else if (f & 2) {
            i = 5;
        } else {
            i = 4;
        }
    } else if (func_09C19080_game_sub(D_09CFB798_game_sub, 6) == 1) {
        i = 3;
    } else if (func_09C19080_game_sub(D_09CFB798_game_sub, 5) == 1) {
        i = 2;
    } else if (func_09C19080_game_sub(D_09CFB798_game_sub, 2) == 1) {
        i = 1;
    } else {
        i = 0;
    }
    p = D_09CCF2C8_game_sub[i];
    return p[func_088900C4(D_08A631A0, 1) % D_09CCF2E8_game_sub[i]];
}
