/* unit_09C1C3D8: 0x09C1C3D8-0x09C1C500, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C3D8_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C1C3D8_game_sub: picks an entry of the 12x16 word table
 * D_09CCF558_game_sub from fields of record idx (0x70 bytes, at
 * D_089CC438 + 0x696FC), the flag and func_088900C4(D_08A631A0, 1) & 0xF. */
typedef signed char s8;
typedef signed int s32;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_09CCF41F_game_sub[][8];
extern s32 D_09CCF558_game_sub[][16];
extern s32 func_09C1B600_game_sub(Unk09CFB898 *p);
extern u16 func_088900C4(Unk08A631A0 *, s32);

s32 *func_09C1C3D8_game_sub(Unk09CFB898 *p, s32 idx, s32 flag) {
    char *e;
    s8 v;
    s8 lvl;
    u16 r;

    if (idx >= func_09C1B600_game_sub(p)) {
        return D_09CCF558_game_sub[0];
    }
    e = (char *)&D_089CC438->unk4A0.unk69254.unk8[idx];
    v = D_09CCF41F_game_sub[*(s8 *)(e + 6)][0];
    v = (s8)(v + *(s8 *)(e + 0xD)) * 2;
    lvl = *(s8 *)(e + 3);
    if (lvl > 3) {
        if (lvl < 6) {
            v++;
        } else if (lvl < 8) {
            v += 2;
        } else {
            v += 3;
        }
    }
    if (flag != 0) {
        v++;
    }
    if (v > 11) {
        v = 11;
    }
    r = func_088900C4(D_08A631A0, 1);
    return &D_09CCF558_game_sub[v][r & 0xF];
}
