/* unit_09C1C900: 0x09C1C900-0x09C1CA40, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C900_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C1C900_game_sub: picks an entry of the 32-entry u16 rows at
 * D_09CCF890_game_sub, starting at a position given by func_088900C4,
 * skipping entries that func_09C1CA40_game_sub accepts. */

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_09CCF418_game_sub[][8];
extern u16 D_09CCF890_game_sub[][32];

extern s32 func_09C1B600_game_sub(Unk09CFB898 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09C1CA40_game_sub(Unk09CFB898 *, u16);

u16 func_09C1C900_game_sub(Unk09CFB898 *a0, s32 idx)
{
    s32 pos;
    u16 v;
    s32 i;
    u16 *row;
    s8 lv;
    Unk089CC438_696FC *rec;

    if (idx >= func_09C1B600_game_sub(a0)) {
        return D_09CCF890_game_sub[0][0];
    }
    rec = &D_089CC438->unk4A0.unk69254.unk8[idx];
    lv = D_09CCF418_game_sub[rec->unk6][7]; lv += rec->unkD;
    if (lv > 4) {
        lv = 4;
    }
    pos = (s32)func_088900C4(D_08A631A0, 1) % 32;
    row = D_09CCF890_game_sub[lv];
    v = *(u16 *)((char *)(pos * 2) + (s32)row);
    i = 0;
    do {
        if ((u8)func_09C1CA40_game_sub(a0, v) == 0) {
            break;
        }
        pos = (pos + 1) & 0x1F;
        v = row[pos];
        i++;
    } while (i < 32);
    return v;
}
