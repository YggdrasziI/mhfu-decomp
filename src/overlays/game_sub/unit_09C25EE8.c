/* unit_09C25EE8: 0x09C25EE8-0x09C26390, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C25EE8_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"

/* unit_09C25EE8: 0x09C25EE8-0x09C2638C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C25EE8_game_sub.
 */

/* func_09C25EE8_game_sub: for each of the three active 0x70-byte records at
 * D_089CC438 + 0x69BEC, picks a 6-byte entry of the table D_09CD01C8_game_sub
 * (or D_09CD01A0_game_sub) by a draw of func_088900C4 % 100, applies its
 * deltas to the bytes at 0x4C/0x4D (sum kept <= 200) and its values scaled by
 * a factor from func_09C264A8_game_sub to the counters at 0x26, 0x30 and 0x2A,
 * and calls func_09C267D0_game_sub when the level of 0x2A rises.
 * Needs the speed setting (95.07 % without it). */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 w;
    s8 a;
    s8 b;
    s8 h26;
    s8 h2A;
    s8 w30;
} Roll;

typedef struct {
    s8 unk0;
    char pad1[0x25];
    u16 unk26;
    char pad28[2];
    s16 unk2A;
    char pad2C[4];
    u32 unk30;
    char pad34[0x18];
    u8 unk4C;
    u8 unk4D;
} Rec;

extern char *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Roll D_09CD01A0_game_sub[];
extern Roll *D_09CD01C8_game_sub[];

extern u8 func_09C264A8_game_sub(Unk09CFBBC8 *a0);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C267D0_game_sub(char *, char *);

static inline u8 level(s16 v)
{
    if (v < 1000) return 0;
    if (v < 2500) return 1;
    if (v < 4500) return 2;
    if (v < 6000) return 3;
    if (v < 7000) return 4;
    return 5;
}

static inline void addStat(u8 *a, u8 *b, s8 d, Rec *rec)
{
    s32 v;

    v = *a + d;
    if (v < 0) {
        *a = 0;
    } else {
        *a = v;
    }
    if (*a > 200) {
        *a = 200;
    }
    v = rec->unk4C + rec->unk4D;
    if (v > 200) {
        *b -= (u8)(v - 200);
    }
}

void func_09C25EE8_game_sub(Unk09CFBBC8 *a0)
{
    f32 scale;
    u32 i;
    Rec *rec;
    Roll *t;
    u16 r;
    s32 v;
    u16 g;
    u8 before;
    u8 flag;
    u8 k;

    switch ((u8)func_09C264A8_game_sub(a0)) {
    case 0:
        scale = 1.0f;
        break;
    case 1:
        scale = 2.0f;
        break;
    case 2:
        scale = 2.5f;
        break;
    case 3:
        scale = 3.0f;
        break;
    }
    for (i = 0; i < 3; i++) {
        rec = (Rec *)(D_089CC438 + i * 0x70 + 0x69BEC);
        if (rec->unk0 == 0) {
            continue;
        }
        k = D_089CC438[i + 0x6A19D];
        t = D_09CD01C8_game_sub[k];
        if (k == 4 && rec->unk4C + rec->unk4D >= 200) {
            t = D_09CD01A0_game_sub;
        }
        r = func_088900C4(D_08A631A0, 1) % 100;
        while (r > t->w) {
            r -= t->w;
            t++;
        }
        if (t->a) {
            addStat(&rec->unk4C, &rec->unk4D, t->a, rec);
        }
        if (t->b) {
            addStat(&rec->unk4D, &rec->unk4C, t->b, rec);
        }
        rec->unk26 += (u16)(t->h26 * scale);
        if (rec->unk26 > 10000) {
            rec->unk26 = 10000;
        }
        rec->unk30 += (u16)(u32)(t->w30 * scale);
        if (rec->unk30 > 9999) {
            rec->unk30 = 9999;
        }
        g = (u32)(t->h2A * scale);
        before = level(rec->unk2A);
        if (rec->unk2A < 7000) {
            rec->unk2A += (s16)g;
            if (rec->unk2A >= 7000) {
                rec->unk2A = 7000;
                if (((Unk089CC438 *)D_089CC438)->unk4A0.unk672B8.unk1077 < 250) {
                    ((Unk089CC438 *)D_089CC438)->unk4A0.unk672B8.unk1077++;
                }
            }
        }
        if (before < level(rec->unk2A)) {
            rec->unk0 |= 0x80;
            flag = 1;
        } else {
            flag = 0;
        }
        if (flag == 1) {
            func_09C267D0_game_sub((char *)a0, (char *)rec);
        }
    }
}
