/* unit_09C28DB8: 0x09C28DB8-0x09C294B8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C28DB8_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C28DB8_game_sub (game_sub.ovl, ULES01213), 0x09C28DB8-0x09C294B8.
 * For each of the three 0x28-byte records at +0x6A2E8 of D_089CC438 that
 * has an id and no first slot yet: draws a count from the first three
 * weighted pairs of the D_09CD13F8_game_sub row selected by +0x2, then
 * fills that many slots (id at +0x4, value at +0x1C) according to the id;
 * then draws a second count from the last three pairs and fills that many
 * slots from the weighted list D_09CD12F8_game_sub.
 * Speed setting (the default-case fill loop is unrolled by 8); one counter
 * local per loop, declaration order searched.
 */

#pragma optimize_for_size off
typedef signed char s8;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 v;
    u8 w;
} Pair;

typedef struct {
    Pair p[6];
} Row;

typedef struct {
    u16 id;
    s8 w;
    s8 v;
} Wt;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Row D_09CD13F8_game_sub[];
extern Wt D_09CD1350_game_sub[];
extern Wt D_09CD1388_game_sub[];
extern Wt D_09CD13C0_game_sub[];
extern Wt D_09CD12F8_game_sub[];
extern Pair D_09CD1420_game_sub[];
extern Pair D_09CD1428_game_sub[];

void func_09C28DB8_game_sub(Unk09CFBBF0 *arg0) {
    s32 cnt;
    s32 k1;
    s32 k2;
    s32 k3;
    s32 k4;
    s32 k5;
    s32 k6;
    s32 k7;
    s32 n;
    Unk089CC438_6A2E8 *p;
    s32 i;
    s32 j2;
    s32 j3;
    s32 j4;
    u16 r;
    s32 j1;
    Wt *e;

    p = (Unk089CC438_6A2E8 *)D_089CC438->unk4A0.unk69D98.unkB0;
    for (i = 0; i < 3; i++, p++) {
        cnt = 0;
        n = 0;
        if (p->unk0 == 0 || p->unk4[0] != 0) {
            continue;
        }
        r = func_088900C4(D_08A631A0, 1) % 100;
        for (j1 = 0; j1 < 3; j1++) {
            if (r < D_09CD13F8_game_sub[p->unk2].p[j1].w) {
                n = D_09CD13F8_game_sub[p->unk2].p[j1].v;
                break;
            }
            r -= D_09CD13F8_game_sub[p->unk2].p[j1].w;
        }
        if (p->unk0 == 0xC2) {
            for (k1 = 0; k1 < n; k1++) {
                r = func_088900C4(D_08A631A0, 1) % 100;
                for (e = D_09CD1350_game_sub; e->id != 0; e++) {
                    if (r < e->w) {
                        p->unk4[cnt] = e->id;
                        p->unk1C[cnt] = e->v;
                        cnt++;
                        break;
                    }
                    r -= e->w;
                }
            }
        } else if (p->unk0 == 0xC3) {
            for (k2 = 0; k2 < n; k2++) {
                r = func_088900C4(D_08A631A0, 1) % 100;
                for (e = D_09CD1388_game_sub; e->id != 0; e++) {
                    if (r < e->w) {
                        p->unk4[cnt] = e->id;
                        p->unk1C[cnt] = e->v;
                        cnt++;
                        break;
                    }
                    r -= e->w;
                }
            }
        } else if (p->unk0 == 0xC4) {
            for (k3 = 0; k3 < n; k3++) {
                r = func_088900C4(D_08A631A0, 1) % 100;
                for (e = D_09CD13C0_game_sub; e->id != 0; e++) {
                    if (r < e->w) {
                        p->unk4[cnt] = e->id;
                        p->unk1C[cnt] = e->v;
                        cnt++;
                        break;
                    }
                    r -= e->w;
                }
            }
        } else if (p->unk0 == 0x5D) {
            for (k4 = 0; k4 < n; k4++) {
                p->unk4[cnt] = p->unk0;
                r = func_088900C4(D_08A631A0, 1) % 100;
                for (j2 = 0; j2 < 3; j2++) {
                    if (r < D_09CD1420_game_sub[j2].w) {
                        break;
                    }
                    r -= D_09CD1420_game_sub[j2].w;
                }
                p->unk1C[cnt] = D_09CD1420_game_sub[j2].v;
                cnt++;
            }
        } else if (p->unk0 == 0xBE) {
            for (k5 = 0; k5 < n; k5++) {
                p->unk4[cnt] = p->unk0;
                r = func_088900C4(D_08A631A0, 1) % 100;
                for (j3 = 0; j3 < 3; j3++) {
                    if (r < D_09CD1428_game_sub[j3].w) {
                        break;
                    }
                    r -= D_09CD1428_game_sub[j3].w;
                }
                p->unk1C[cnt] = D_09CD1428_game_sub[j3].v;
                cnt++;
            }
        } else {
            for (k6 = 0; k6 < n; k6++) {
                p->unk4[cnt] = p->unk0;
                p->unk1C[cnt] = 1;
                cnt++;
            }
        }
        r = func_088900C4(D_08A631A0, 1) % 100;
        n = 0;
        for (j4 = 3; j4 < 6; j4++) {
            if (r < D_09CD13F8_game_sub[p->unk2].p[j4].w) {
                n = D_09CD13F8_game_sub[p->unk2].p[j4].v;
                break;
            }
            r -= D_09CD13F8_game_sub[p->unk2].p[j4].w;
        }
        for (k7 = 0; k7 < n; k7++) {
            r = func_088900C4(D_08A631A0, 1) % 100;
            for (e = D_09CD12F8_game_sub; e->id != 0; e++) {
                if (r < e->w) {
                    p->unk4[cnt] = e->id;
                    p->unk1C[cnt] = e->v;
                    cnt++;
                    break;
                }
                r -= e->w;
            }
        }
    }
}
