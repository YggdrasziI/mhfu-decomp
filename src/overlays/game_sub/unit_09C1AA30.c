/* unit_09C1AA30: 0x09C1AA30-0x09C1AAC0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AA30_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1AA30_game_sub: returns 1 when func_0884FE80 accepts every id of
 * list a1 (D_09CCF210_game_sub, count D_09CCF238_game_sub), 0 otherwise. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern s32 func_0884FE80(Unk089CC438 *, u16);
extern u16 *D_09CCF210_game_sub[];
extern u8 D_09CCF238_game_sub[];

s32 func_09C1AA30_game_sub(Unk09CFB798 *a0, s32 a1)
{
    u16 *p;
    s32 n;
    s32 i;

    p = D_09CCF210_game_sub[a1];
    n = D_09CCF238_game_sub[a1];
    for (i = 0; i < n; i++) {
        if ((u8)func_0884FE80(D_089CC438, *p) == 0) {
            return 0;
        }
        p++;
    }
    return 1;
}
