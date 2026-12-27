/* unit_09C27E38: 0x09C27E38-0x09C28954, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C27E38_game_sub.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C27E38_game_sub: compares the record at D_089CC438 + 0x67758 with
 * another one (found by func_09C28958_game_sub, or itself), builds a list of
 * candidate entries from a {id, kind, mask} table ended by a zero id, then
 * draws up to 32 entries at random and returns the first id that
 * func_09C289F0_game_sub does not reject (or the last id drawn).
 * Needs the speed setting; the candidate copy is a C++ structure
 * assignment (C gives lh, or member loads out of order). */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;

extern "C" {

typedef struct {
    u16 id;
    u8 kind;
    u8 mask;
} Cand;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09B22D70 *D_09B22D70;
extern Cand D_09CD0280_game_sub[];
extern Cand D_09CD0350_game_sub[];
extern Cand D_09CD0400_game_sub[];
extern u16 D_09CD04A0_game_sub[];
extern u16 D_09CD04B8_game_sub[];
extern u16 D_09CD04D0_game_sub[];
extern u16 D_09CD04D8_game_sub[];
extern u16 D_09CD04E0_game_sub[];
extern u16 D_09CD04E8_game_sub[];
extern u16 D_09CD04F0_game_sub[];
extern u16 D_09CD04F8_game_sub[];
extern u16 D_09CD0500_game_sub[];
extern u16 D_09CD0508_game_sub[];
extern u16 D_09CD0510_game_sub[];
extern u16 D_09CD0518_game_sub[];
extern u16 D_09CD0520_game_sub[];
extern u16 D_09CD0528_game_sub[];
extern u16 D_09CD0530_game_sub[];
extern u16 D_09CD0538_game_sub[];
extern u16 D_09CD0550_game_sub[];

extern s32 memcmp(void *, void *, s32);
extern char *func_09C28958_game_sub(Unk09CFBBC8 *, Unk089CC438_696FC *);
extern s32 func_088581C0(Unk089CC438 *, u16);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09C289F0_game_sub(Unk09CFBBC8 *, s32);

s32 func_09C27E38_game_sub(Unk09CFBBC8 *a0, s32 a1)
{
    u8 i4;
    u32 max;
    u16 h28;
    s32 sel;
    char *s0;
    u32 v;
    u64 w;
    u32 bits;
    u32 gmax;
    u32 sum;
    u16 h26;
    u32 gsc;
    u32 sc;
    u8 cnt13;
    u64 b;
    u32 nc;
    u32 j6;
    u8 buf[12];
    s32 diff;
    u8 i;
    s32 r;
    s32 full6;
    Unk089CC438_696FC *rec;
    u8 mask;
    s32 imax;
    u32 gnc;
    u16 *g;
    u32 min;
    u32 n;
    u16 cnt6;
    u8 tries;
    u8 cnt;
    u8 gimax;
    s32 m;
    u32 sum2;
    u32 j;
    Cand out[45];
    s32 other;
    Cand *e;
    s32 k;
    Cand *tbl;
    u8 lvl;
    s32 k2;

    rec = &D_089CC438->unk4A0.unk6974C[a1];
    other = 0;
    if (memcmp(D_089CC438->unk4A0.unk672B8.unk248, &rec->unk60, 8) == 0) {
        s0 = (char *)&D_089CC438->unk4A0.unk672B8;
        tbl = D_09CD0280_game_sub;
    } else if ((s0 = func_09C28958_game_sub(a0, rec)) != 0) {
        tbl = D_09CD0350_game_sub;
        other = 1;
    } else {
        s0 = (char *)&D_089CC438->unk4A0.unk672B8;
        tbl = D_09CD0400_game_sub;
    }
    mask = 1 << func_088581C0(D_089CC438, (u16)rec->unk2A);

    max = 0;
    min = 0xFF;
    for (i = 0; i < 11; i++) {
        v = *(u16 *)(s0 + 0x628 + i * 2);
        if (max < v) {
            imax = i;
            max = v;
        }
        if (v < min) {
            min = (u16)v;
        }
    }
    cnt = 0;
    for (i = 0; i < 11; i++) {
        if (*(u16 *)(s0 + 0x628 + i * 2) == min) {
            buf[cnt] = i;
            cnt++;
        }
    }
    if (cnt) {
        sel = buf[(u8)(func_088900C4(D_08A631A0, 1) % cnt)];
    }

    cnt6 = 0;
    for (k = 0; k < 6; k++) {
        if (*(u32 *)(s0 + 0x2AC + k * 0x14) >> 15) {
            cnt6++;
        }
    }
    full6 = cnt6 == 6;
    h26 = *(u16 *)(s0 + 0x26);
    h28 = *(u16 *)(s0 + 0x28);
    sum = 0;
    sum += *(u16 *)(s0 + 0x20);
    sum += *(u16 *)(s0 + 0x22);
    sum += *(u16 *)(s0 + 0x24);
    sum += h26;
    sum += h28;
    sum += *(u16 *)(s0 + 0x2A);
    sum += *(u16 *)(s0 + 0x2C);
    n = 0;
    sum2 = 0;
    gmax = 0;
    g = D_089CC438->unk4A0.unk672B8.unk20;
    sum2 += g[0];
    sum2 += g[1];
    sum2 += g[2];
    sum2 += g[3];
    sum2 += g[4];
    sum2 += g[5];
    sum2 += g[6];
    for (i4 = 0; i4 < 11; i4++) {
        if (gmax < D_089CC438->unk4A0.unk672B8.unk628[i4]) {
            gmax = D_089CC438->unk4A0.unk672B8.unk628[i4];
            gimax = i4;
        }
    }
    sc = 0;
    nc = 0;
    for (j = 0; j < 13; j++) {
        if (*(s8 *)(s0 + 0xB90 + j * 0x40) != 0) {
            nc++;
            sc += *(u8 *)(s0 + 0xB93 + j * 0x40);
        }
    }
    sc += nc;
    gsc = 0;
    gnc = 0;
    for (j6 = 0; j6 < 13; j6++) {
        if (D_089CC438->unk4A0.unk672B8.unkB90[j6].unk0 != 0) {
            gnc++;
            gsc += D_089CC438->unk4A0.unk672B8.unkB90[j6].unk3;
        }
    }
    gsc += gnc;
    diff = sum2 - sum;

    while (tbl->id != 0) {
        if (tbl->mask & mask) {
            if ((tbl->kind == 16 && gmax >= 30)
                || (tbl->kind == 11 && min <= 10)
                || (tbl->kind == 12 && (h26 == 0 || h26 >= 30))
                || (tbl->kind == 13 && (h28 == 0 || h28 >= 30))
                || (tbl->kind == 14 && (cnt6 == 0 || full6 != 0))
                || (tbl->kind == 15 && (diff >= 51 || diff < -50))
                || (tbl->kind == 9 && max != 0 && gmax != 0)
                || (tbl->kind == 10 && max != 0)
                || (tbl->kind == 8 && nc > 1)
                || (tbl->kind == 7 && gnc > 1 && nc > 1)
                || tbl->kind < 6) {
                out[n] = *tbl;
                n++;
            }
        }
        tbl++;
    }

    for (tries = 0; tries < 32; tries++) {
        r = 0;
        e = &out[(u8)(func_088900C4(D_08A631A0, 1) % n)];
        switch (e->kind) {
        case 0:
            r = e->id;
            break;
        case 16:
            r = D_09CD04A0_game_sub[gimax];
            break;
        case 11:
            r = D_09CD04B8_game_sub[sel];
            break;
        case 12:
            if (h26 == 0) {
                lvl = 0;
            } else if (h26 >= 30) {
                lvl = 1;
            }
            if (other) {
                r = D_09CD04D8_game_sub[lvl];
            } else {
                r = D_09CD04D0_game_sub[lvl];
            }
            break;
        case 13:
            cnt13 = 0;
            for (m = 0; m < 23; m++) {
                if (*(u32 *)(s0 + 0x250 + m * 4) >> 15) {
                    cnt13++;
                }
            }
            if (cnt13 == 23) {
                lvl = 2;
            } else if (h28 == 0) {
                lvl = 0;
            } else if (h28 >= 30) {
                lvl = 1;
            }
            if (other) {
                r = D_09CD04E8_game_sub[lvl];
            } else {
                r = D_09CD04E0_game_sub[lvl];
            }
            break;
        case 14:
            if (full6) {
                lvl = 1;
            } else if (cnt6 == 0) {
                lvl = 0;
            }
            if (other) {
                r = D_09CD04F8_game_sub[lvl];
            } else {
                r = D_09CD04F0_game_sub[lvl];
            }
            break;
        case 1:
            lvl = 0;
            if (sum >= 50) {
                lvl = 1;
            }
            if (sum >= 200) {
                lvl = 2;
            }
            if (sum >= 500) {
                lvl = 3;
            }
            if (other) {
                r = D_09CD0508_game_sub[lvl];
            } else {
                r = D_09CD0500_game_sub[lvl];
            }
            break;
        case 2:
            w = *(u64 *)(s0 + 0x148);
            bits = 0;
            b = 1;
            for (k2 = 0; k2 < 48; k2++, b <<= 1) {
                if (w & b) {
                    bits++;
                }
            }
            lvl = 0;
            if (bits >= 7) {
                lvl = 1;
            }
            if (bits >= 24) {
                lvl = 2;
            }
            if (bits >= 48) {
                lvl = 3;
            }
            if (other) {
                r = D_09CD0518_game_sub[lvl];
            } else {
                r = D_09CD0510_game_sub[lvl];
            }
            break;
        case 3:
            lvl = 0;
            if (*(u8 *)(s0 + 0x97) >= 3) {
                lvl = 1;
            }
            if (*(u8 *)(s0 + 0x97) >= 6) {
                lvl = 2;
            }
            if (other) {
                r = D_09CD0528_game_sub[lvl];
            } else {
                r = D_09CD0520_game_sub[lvl];
            }
            break;
        case 8:
            lvl = 0;
            if (sc >= 53) {
                lvl = 1;
            }
            if (sc >= 222) {
                lvl = 2;
            }
            r = D_09CD0530_game_sub[lvl];
            break;
        case 10:
            r = D_09CD0538_game_sub[imax];
            break;
        case 5:
            r = D_09CD0550_game_sub[sel];
            break;
        case 15:
            if (diff > 0) {
                r = 0x15A;
            } else {
                r = 0x157;
            }
            break;
        case 4: {
            u64 gw;
            u32 c2;
            s32 k4;
            u32 c1;

            w = *(u64 *)(s0 + 0x148);
            c1 = 0;
            c2 = 0;
            b = 1;
            k4 = 0;
            gw = D_089CC438->unk4A0.unk672B8.unk148;
            for (; k4 < 48; k4++, b <<= 1) {
                if (w & b) {
                    c1++;
                }
                if (gw & b) {
                    c2++;
                }
            }
            if (c2 < c1) {
                r = 0x15D;
            }
            if (c1 == c2) {
                r = 0x15F;
            }
            if (c1 < c2) {
                r = 0x161;
            }
            break;
        }
        case 7:
            if (gsc < sc) {
                r = 0x164;
            }
            if (sc == gsc) {
                r = 0x167;
            }
            if (sc < gsc) {
                r = 0x16A;
            }
            break;
        case 9:
            if (imax == 5) {
                imax = 1;
            }
            if (gimax == 5) {
                gimax = 1;
            }
            if (imax == gimax) {
                r = 0x16F;
            } else {
                r = 0x16D;
            }
            D_09B22D70->unk12C74.unk14 = imax;
            D_09B22D70->unk12C74.unk16 = gimax;
            break;
        }
        if (r != 0 && (u8)func_09C289F0_game_sub(a0, r) == 0) {
            break;
        }
    }
    return r;
}
}
