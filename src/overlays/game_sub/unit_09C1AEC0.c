/* unit_09C1AEC0: 0x09C1AEC0-0x09C1B318, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AEC0_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C1AEC0_game_sub (game_sub.ovl, ULES01213), 0x09C1AEC0-0x09C1B314.
 * When the word at +0x696F4 of D_089CC438 is 1, fills the five slots of a0
 * for the active entries of the 0x70-byte table at +0x696FC: an entry whose
 * 16 bytes at +0x60 equal those of the entry selected by +0x6992F gets the
 * fixed pair (7, 0x11); the others draw a row of D_09CCFED8_game_sub not yet
 * used (bit mask) with a free column, then a weighted column not yet taken.
 * Then patches rows 0/1 when both were drawn, numbers the three entries of
 * +0x69BEC from a start chosen by func_09C275C8_game_sub, and ends with
 * func_09C1C0F0_game_sub / func_09C1BF90_game_sub.
 * Speed setting; the bytes at +0xC/+0xD of each slot are written through
 * the next element (e[1]). `n` is left unset when func_09C275C8_game_sub
 * returns more than 3, as in the original.
 */

typedef signed char s8;
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    s32 unk4;
    s32 unk8;
} Ent;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09CFBBC8 *D_09CFBBC8_game_sub;
extern s8 D_09CCFED8_game_sub[][13];
extern s32 memcmp(void *, void *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_09C275C8_game_sub(Unk09CFBBC8 *);
extern void func_09C1C0F0_game_sub(Unk09CFB898 *, s32);
extern void func_09C1BF90_game_sub(Unk09CFB898 *);

static inline u8 same_id(Unk089CC438 *g, char *p)
{
    if (g->unk4A0.unk69254.unk238 == 1 && *p != 0) {
        u8 b = g->unk4A0.unk69254.unk23B;
        if ((s8)b == -1) {
            return 0;
        }
        if (memcmp((char *)&g->unk4A0.unk69254.unk8[b].unk60, p + 0x60, 0x10) == 0) {
            return 1;
        }
    }
    return 0;
}

static inline u32 pick(Unk09CFB898 *a0, s32 i, Ent *e)
{
    u32 s;
    u32 r;
    s32 m2;
    s8 *row;
    s8 *q;

    do {
        s = 0;
        r = func_088900C4(D_08A631A0, 1) % 100;
        row = D_09CCFED8_game_sub[e->unk4];
        if (row[0] <= r) {
            q = row;
            while (1) {
                r -= *q;
                s++;
                q++;
                if (s >= 13) {
                    s = 0;
                    break;
                }
                if (r < row[s]) {
                    break;
                }
            }
        }
        for (m2 = 0; m2 < i; m2++) {
            if (s == a0->unk4[m2].unk4) {
                break;
            }
        }
    } while (m2 < i);
    return s;
}

void func_09C1AEC0_game_sub(Unk09CFB898 *a0)
{
    s32 j;
    s32 mask;
    u32 k;
    s32 i;
    s32 bit;
    s32 n;
    s32 v;
    char *p;
    Ent *e;
    Unk089CC438 *g;
    s32 m;
    s32 off;

    if (D_089CC438->unk4A0.unk69254.unk0 == 1) {
        mask = 0;
        i = 0;
        off = 0;
        e = (Ent *)&a0->unk0;
        for (; i < 5; i++, off += 0x70, e++) {
            g = D_089CC438;
            p = (char *)((Unk089CC438 *)((char *)g + off))->unk4A0.unk69254.unk8;
            if (*p == 0) {
                continue;
            }
            if (same_id(g, p) == 1) {
                e->unk4 = 7;
                e->unk8 = 0x11;
                e[1].unk1 = 1;
                e[1].unk0 = 0;
            } else {
                k = func_088900C4(D_08A631A0, 1) % 7;
                while (1) {
                    bit = 1 << k;
                    if ((mask & bit) == 0) {
                        for (j = 0; j < 13; j++) {
                            if (D_09CCFED8_game_sub[k][j] != 0) {
                                for (m = 0; m < i; m++) {
                                    if (j == a0->unk4[m].unk4) {
                                        break;
                                    }
                                }
                                if (m >= i) {
                                    break;
                                }
                            }
                        }
                        if (j < 13) {
                            break;
                        }
                    }
                    k++;
                    if (k >= 7) {
                        k = 0;
                    }
                }
                e->unk4 = k;
                mask |= bit;
                e->unk8 = pick(a0, i, e);
                e[1].unk1 = 1;
                e[1].unk0 = 0;
            }
        }
        if ((mask & 3) == 3) {
            s32 jj;
            v = (u32)(func_088900C4(D_08A631A0, 1) % 100) < 50 ? 13 : 15;
            for (jj = 0; jj < 5; jj++) {
                if (((Ent *)&a0->unk0)[jj].unk4 == 0) {
                    ((Ent *)&a0->unk0)[jj].unk8 = v;
                }
                if (((Ent *)&a0->unk0)[jj].unk4 == 1) {
                    ((Ent *)&a0->unk0)[jj].unk8 = v + 1;
                }
            }
        }
        switch (func_09C275C8_game_sub(D_09CFBBC8_game_sub)) {
        case 0:
            break;
        case 1:
            n = 0;
            break;
        case 2:
            n = 1;
            break;
        case 3:
            if (func_088900C4(D_08A631A0, 1) & 1) {
                n = 3;
            } else {
                n = 6;
            }
            break;
        }
        {
            u32 t;
            for (t = 0; t < 3; t++) {
                g = D_089CC438;
                if (g->unk4A0.unk6974C[t].unk0 != 0) {
                    ((Ent *)&a0->unk0)[t + 5].unk8 = g->unk4A0.unk69CFD[t];
                    ((Ent *)&a0->unk0)[t + 5].unk4 = n;
                    n++;
                }
            }
        }
        func_09C1C0F0_game_sub(a0, 0);
    }
    func_09C1BF90_game_sub(a0);
}
