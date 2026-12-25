/* unit_09C1CA40: 0x09C1CA40-0x09C1CAF0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1CA40_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C1CA40_game_sub: returns 1 when one of the 0x70-byte records of
 * D_089CC438 + 0x6970C (as many as func_09C1B600_game_sub counts) holds the
 * non-zero halfword id, else 0. */
typedef signed int s32;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *p);

s32 func_09C1CA40_game_sub(Unk09CFB898 *p, u16 id)
{
    s32 found;
    s32 i;
    s32 v;

    found = 0;
    for (i = 0; i < func_09C1B600_game_sub(p); i++) {
        v = D_089CC438->unk4A0.unk69254.unk8[i].unk10;
        if (v != 0 && (u16)v == id) {
            found = 1;
        }
    }
    return found;
}
