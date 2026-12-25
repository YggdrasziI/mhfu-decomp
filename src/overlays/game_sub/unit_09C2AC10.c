/* unit_09C2AC10: 0x09C2AC10-0x09C2B008, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2AC10_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C2AC10_game_sub: when the halfword at +4 of the record at
 * D_089CC438 + 0x6A360 is clear and flag 0x3F is set, clears flag 0x3F and the
 * eight (id, val) slots, picks a level from base[p[1]] adjusted by a percent
 * roll against row p[2] % 6, clamps it to 0..19, counts 7 rolls under a
 * threshold row, then draws that many entries by weight from the list
 * D_09CD2F90_game_sub[p[0]][level]; the byte at +0x22 grades the count.
 * The four initialised local arrays are the data at 0x09CD3220 (24 bytes),
 * 0x09CD3238 (4), 0x09CD3240 (5) and 0x09CD3248 (14). */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u16 id;
    s8 val;
    s8 w;
} Ent;

extern Unk089CC438 *D_089CC438;
extern Ent *D_09CD2F90_game_sub[][20];
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAFC(Unk089CC438 *, s32);
extern u16 func_09C2ABC8_game_sub(Unk09CFBBF0 *);

static inline s32 clamp(s8 x)
{
    return x < 0 ? 0 : (x > 19 ? 19 : x);
}

void func_09C2AC10_game_sub(Unk09CFBBF0 *arg0)
{
    char *p;
    s32 cnt;
    s32 total;
    s32 n;
    s32 i;
    s32 r;
    s32 lvl;
    s8 sel;
    Ent *list;
    Ent *e;
    s32 acc;
    s32 k;

    p = (char *)&D_089CC438->unk4A0.unk69EC0;
    if (*(u16 *)(p + 4) != 0) {
        return;
    }
    if ((u8)func_0884FB38(D_089CC438, 0x3F) == 0) {
        return;
    }
    func_0884FAFC(D_089CC438, 0x3F);
    *(u16 *)(p + 0x4) = 0;
    p[0x14] = 0;
    *(u16 *)(p + 0x6) = 0;
    p[0x15] = 0;
    *(u16 *)(p + 0x8) = 0;
    p[0x16] = 0;
    *(u16 *)(p + 0xA) = 0;
    p[0x17] = 0;
    *(u16 *)(p + 0xC) = 0;
    p[0x18] = 0;
    *(u16 *)(p + 0xE) = 0;
    p[0x19] = 0;
    *(u16 *)(p + 0x10) = 0;
    p[0x1A] = 0;
    *(u16 *)(p + 0x12) = 0;
    p[0x1B] = 0;
    cnt = 0;
    total = 0;
    n = 0;
    {
        s8 tbl[6][4] = {
            { 0, 70, 30, 0 }, { 0, 45, 35, 20 }, { 0, 0, 40, 60 },
            { 30, 50, 20, 0 }, { 70, 30, 0, 0 }, { 0, 40, 60, 0 },
        };
        s8 adj[4] = { -1, 0, 1, 2 };
        s8 base[5] = { 1, 5, 9, 13, 17 };

        lvl = base[(u8)p[1]];
        if ((u8)p[1] == 4) {
            u8 *c = (u8 *)((char *)D_089CC438 + 0x6ADA9);
            if (*c < 100) {
                (*c)++;
            }
        }
        r = (u16)func_09C2ABC8_game_sub(arg0) % 100;
        for (i = 0; i < 4; i++) {
            r -= tbl[(u8)p[2] % 6][i];
            if (r < 0) {
                lvl = (s8)(lvl + adj[i]);
                break;
            }
        }
        sel = (s8)clamp(lvl);
    }
    {
        s8 thr[2][7] = {
            { 32, 32, 32, 32, 20, 20, 20 },
            { 32, 16, 16, 16, 16, 16, 16 },
        };
        k = (u8)((u8)p[2] % 6 >= 3);
        for (i = 0; i < 7; i++) {
            if (thr[k][i] > ((u16)func_09C2ABC8_game_sub(arg0) & 0x1F)) {
                cnt++;
            }
        }
    }
    list = D_09CD2F90_game_sub[(u8)p[0]][sel];
    for (e = list; e->id != 0; e++) {
        total += e->w;
    }
    for (i = 0; i < cnt; i++) {
        r = (u16)func_09C2ABC8_game_sub(arg0) % total;
        acc = 0;
        for (e = list; e->id != 0; e++) {
            acc += e->w;
            if (r < acc) {
                break;
            }
        }
        if (e->id != 0) {
            *(u16 *)(p + 4 + n * 2) = e->id;
            p[0x14 + n] = e->val;
            n++;
        }
    }
    if (n >= 7) {
        p[0x22] = 3;
    } else if (n >= 6) {
        p[0x22] = 2;
    } else if (n >= 4) {
        p[0x22] = 1;
    } else {
        p[0x22] = 0;
    }
}
