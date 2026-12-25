/* unit_09C1F158: 0x09C1F158-0x09C1F260, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F158_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#pragma optimize_for_size off
/* func_09C1F158_game_sub: for each of three slots, draws a random entry of
 * the byte list selected by row a2 of D_09CCFE00_game_sub until
 * func_09C1F260_game_sub rejects it no more, then stores it at +7+i and the
 * row byte +3+i at +10+i. */

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s8 D_09CCFE00_game_sub[][6];
extern u8 *D_09CCFEB8_game_sub[];
extern u8 D_09CCFED0_game_sub[];
extern s32 func_09C1F260_game_sub(Unk09CFB898 *, char *, u8, s32);

void func_09C1F158_game_sub(Unk09CFB898 *a0, char *a1, s8 a2)
{
    u8 v;
    u8 *list;
    s8 *e;
    s32 i;
    s8 *row;

    row = D_09CCFE00_game_sub[a2];
    for (i = 0; i < 3; i++) {
        e = row + i;
        list = D_09CCFEB8_game_sub[*e];
        do {
            v = list[func_088900C4(D_08A631A0, 1) % D_09CCFED0_game_sub[*e]];
        } while ((u8)func_09C1F260_game_sub(a0, a1, v, i));
        a1[7 + i] = v;
        a1[10 + i] = e[3];
    }
}
