/* unit_09C1AB38: 0x09C1AB38-0x09C1ABE0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AB38_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1AB38_game_sub: returns 1 when func_08850044 accepts each of the
 * three bytes of D_09CCF110_game_sub (with 3) and the four bytes of
 * D_09CCF118_game_sub (with 5), 0 at the first refusal. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern "C" u8 func_08850044(Unk089CC438 *, u8, s32);
extern u8 D_09CCF110_game_sub[];
extern u8 D_09CCF118_game_sub[];

extern "C" bool func_09C1AB38_game_sub(Unk09CFB798 *arg0)
{
    s32 i;
    u8 *p;

    for (i = 0, p = D_09CCF110_game_sub; i < 3; i++, p++) {
        if (func_08850044(D_089CC438, *p, 3) == 0) {
            return 0;
        }
    }
    for (i = 0, p = D_09CCF118_game_sub; i < 4; i++, p++) {
        if (func_08850044(D_089CC438, *p, 5) == 0) {
            return 0;
        }
    }
    return 1;
}
