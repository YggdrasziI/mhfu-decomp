/* unit_09C1C6D0: 0x09C1C6D0-0x09C1C900, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C6D0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1C6D0_game_sub: adds n to the s16 counter at 0x4 of record idx
 * (0x70 bytes at D_089CC438 + 0x696FC), clamps it to 9999, maps it to a
 * level 1-9 through the thresholds D_09CCF878..D_09CCF888 and raises the
 * level byte at 0x3 to it; returns 1 when the level rose. */
typedef signed char s8;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s16 D_09CCF878_game_sub;
extern s16 D_09CCF87A_game_sub;
extern s16 D_09CCF87C_game_sub;
extern s16 D_09CCF87E_game_sub;
extern s16 D_09CCF880_game_sub;
extern s16 D_09CCF882_game_sub;
extern s16 D_09CCF884_game_sub;
extern s16 D_09CCF886_game_sub;
extern s16 D_09CCF888_game_sub;

extern s32 func_09C1B600_game_sub(Unk09CFB898 *a0);

s32 func_09C1C6D0_game_sub(Unk09CFB898 *a0, s32 idx, s32 n)
{
    char *p;
    s16 lv;
    s16 v;

    if (idx >= func_09C1B600_game_sub(a0)) {
        return 0;
    }
    p = (char *)&D_089CC438->unk4A0.unk69254.unk8[idx];
    *(s16 *)(p + 4) = *(s16 *)(p + 4) + n;
    if (*(s16 *)(p + 4) > 9999) {
        *(s16 *)(p + 4) = 9999;
    }
    v = *(s16 *)(p + 4);
    if (D_09CCF878_game_sub <= v && D_09CCF87A_game_sub > v) {
        lv = 1;
    } else if (D_09CCF87A_game_sub <= v && D_09CCF87C_game_sub > v) {
        lv = 2;
    } else if (D_09CCF87C_game_sub <= v && D_09CCF87E_game_sub > v) {
        lv = 3;
    } else if (D_09CCF87E_game_sub <= v && D_09CCF880_game_sub > v) {
        lv = 4;
    } else if (D_09CCF880_game_sub <= v && D_09CCF882_game_sub > v) {
        lv = 5;
    } else if (D_09CCF882_game_sub <= v && D_09CCF884_game_sub > v) {
        lv = 6;
    } else if (D_09CCF884_game_sub <= v && D_09CCF886_game_sub > v) {
        lv = 7;
    } else if (D_09CCF886_game_sub <= v && D_09CCF888_game_sub > v) {
        lv = 8;
    } else {
        lv = 9;
    }
    if (*(s8 *)(p + 3) < lv) {
        *(s8 *)(p + 3) = lv;
        return 1;
    }
    return 0;
}
