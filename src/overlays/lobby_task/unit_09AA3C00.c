/* unit_09AA3C00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA3C00_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Mat {
    u16 id;
    s16 num;
} Mat;

typedef struct Recipe {
    Mat mat[4];   /* 0x00 */
    u16 next[6];  /* 0x10 */
} Recipe; /* 0x1C */

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Recipe D_0894F9C4[];
extern Recipe D_0895778C[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04E98_lobby_task;
extern u16 D_09B04E9A_lobby_task;
extern u16 D_09B04E9C_lobby_task;
extern u16 D_09B04E9E_lobby_task;
extern u16 D_09B04EA0_lobby_task;
extern u16 D_09B04EA2_lobby_task;
extern u16 D_09B04EA4_lobby_task;
extern u16 D_09B04EA6_lobby_task;
extern u16 D_09B04EA8_lobby_task;
extern u16 D_09B04EAA_lobby_task;
extern u16 D_09B04EAC_lobby_task;

extern void *memset(void *, int, unsigned int);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern s32 func_0885CB98(Unk08A62C54 *, u8, u16);
extern s32 func_0885E270(Unk08A62C54 *, s16, s32);
extern s32 func_0885E2E4(Unk08A62C54 *, s16);
extern s32 func_0885E664(Unk08A62C54 *, u8, u16, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u8 func_09A800E0_lobby_task(char *, u32);
extern s32 func_09AA48F8_lobby_task(Unk09B23698 *, u16, s32);
extern s32 func_09AA65D0_lobby_task(Unk09B23698 *, u8, u16);
extern s32 func_09AA65F8_lobby_task(Unk09B23698 *, u8, u16);
extern s32 func_09AA6638_lobby_task(Unk09B23698 *, u8, u16);

static inline void flag_set(Unk09B23698 *o, u32 i, u16 bit) {
    o->unk9E10[i] |= bit;
}

static inline void flag_clear(Unk09B23698 *o, u32 i, u16 bit) {
    o->unk9E10[i] &= ~bit;
}

void func_09AA3C00_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = o->unk4F3C;
    s32 idx = o->unk1C;
    u8 type;
    u16 id;
    Recipe *rec;
    Recipe *sub;
    s32 n;
    s32 i;
    s32 j; /* also the count of the extra rows in the last arm */
    s32 lv;
    s32 r;
    u32 value;
    u16 fl;

    memset(e, 0, sizeof(o->unk4F3C));
    o->unk10 = o->unk4F3C;
    type = D_089CC438->unk4A0.unkA8[idx].unk1;
    id = D_089CC438->unk4A0.unkA8[idx].unk2;
    if (type == 5) {
        rec = &D_0894F9C4[id];
        n = 0;
        for (i = 0; i < 5; i++) {
            e->unk8 = 0;
            if (rec->next[i] == 0) {
                continue;
            }
            e->unk4 = func_0885C968(D_08A62C54, type, rec->next[i]);
            e->unk0 = func_09AA65D0_lobby_task(o, type, rec->next[i]);
            e->unkA = type;
            e->unkC = rec->next[i];
            e->unkE = rec->next[i];
            sub = &D_0894F9C4[rec->next[i]];
            for (j = 0; j < 4; j++) {
                if (sub->mat[j].id == 0) {
                    continue;
                }
                if ((u8)func_09AA48F8_lobby_task(o, sub->mat[j].id, sub->mat[j].num) == 0 && e->unk8 == 0) {
                    e->unk8 = 1;
                }
            }
            if (func_09A800E0_lobby_task((char *)o, e->unk0) == 0) {
                e->unk8 = 1;
            }
            e++;
            n++;
        }
        o->unk48 = n;
        o->unk34 = 1;
        o->unk32 = 0;
    } else if ((u8)func_09AA65F8_lobby_task(o, type, id) == 1) {
        rec = &D_0895778C[id];
        n = 0;
        for (i = 0; i < 5; i++) {
            e->unk8 = 0;
            if (rec->next[i] == 0) {
                continue;
            }
            e->unk4 = func_0885C968(D_08A62C54, type, rec->next[i]);
            e->unk0 = func_09AA65D0_lobby_task(o, type, rec->next[i]);
            e->unkA = type;
            e->unkC = rec->next[i];
            e->unkE = rec->next[i];
            sub = &D_0895778C[rec->next[i]];
            for (j = 0; j < 4; j++) {
                if (sub->mat[j].id == 0) {
                    continue;
                }
                if ((u8)func_09AA48F8_lobby_task(o, sub->mat[j].id, sub->mat[j].num) == 0 && e->unk8 == 0) {
                    e->unk8 = 1;
                }
            }
            if (func_09A800E0_lobby_task((char *)o, e->unk0) == 0) {
                e->unk8 = 1;
            }
            e++;
            n++;
        }
        o->unk48 = n;
        o->unk34 = 1;
        o->unk32 = 0;
    } else {
        j = 0;
        value = func_0885CB98(D_08A62C54, type, id);
        fl = D_089CC438->unk4A0.unkA8[idx].unk4;
        o->unk9E10[0] = fl;
        o->unk9E10[1] = fl;
        o->unk9E10[2] = fl;
        o->unk9E10[3] = fl;
        lv = func_0885E2E4(D_08A62C54, idx);
        if (lv < 4) {
            e->unk8 = 0;
            e->unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E98_lobby_task);
            e->unk0 = func_0885E664(D_08A62C54, type, id, lv);
            e->unkA = type;
            e->unkC = id;
            e->unkE = 0;
            if (func_09A800E0_lobby_task((char *)o, e->unk0) == 0) {
                e->unk8 = 1;
            }
            e++;
            j++;
        }
        if ((u8)func_09AA6638_lobby_task(o, type, id) == 1) {
            r = func_0885E270(D_08A62C54, idx, 0x80);
            e[0].unk8 = 0;
            if (r == 1) {
                e[0].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA8_lobby_task);
                e[0].unk0 = 10;
                e[0].unkA = type;
                e[0].unkC = id;
                e[0].unkE = 8;
                flag_clear(o, j, 0x80);
            } else {
                e[0].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA6_lobby_task);
                e[0].unk0 = value / 10 * 3;
                e[0].unkA = type;
                e[0].unkC = id;
                e[0].unkE = 7;
                flag_set(o, j, 0x80);
                flag_clear(o, j, 0x20);
            }
        } else {
            r = func_0885E270(D_08A62C54, idx, 0x10);
            e[0].unk8 = 0;
            if (r == 1) {
                e[0].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E9C_lobby_task);
                e[0].unk0 = 10;
                e[0].unkA = type;
                e[0].unkC = id;
                e[0].unkE = 2;
                flag_clear(o, j, 0x10);
            } else {
                e[0].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E9A_lobby_task);
                e[0].unk0 = value / 10 * 3;
                e[0].unkA = type;
                e[0].unkC = id;
                e[0].unkE = 1;
                flag_set(o, j, 0x10);
                flag_clear(o, j, 0x20);
            }
        }
        if (func_09A800E0_lobby_task((char *)o, e[0].unk0) == 0) {
            e[0].unk8 = 1;
        }
        if ((u8)func_09AA6638_lobby_task(o, type, id) == 1) {
            r = func_0885E270(D_08A62C54, idx, 0x20);
            e[1].unk8 = 0;
            if (r == 1) {
                e[1].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EAC_lobby_task);
                e[1].unk0 = 10;
                e[1].unkA = type;
                e[1].unkC = id;
                e[1].unkE = 10;
                flag_clear(o, j + 1, 0x20);
            } else {
                e[1].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EAA_lobby_task);
                e[1].unk0 = value / 10 * 3;
                e[1].unkA = type;
                e[1].unkC = id;
                e[1].unkE = 9;
                flag_set(o, j + 1, 0x20);
                flag_clear(o, j + 1, 0x10);
                flag_clear(o, j + 1, 0x80);
            }
        } else {
            r = func_0885E270(D_08A62C54, idx, 0x20);
            e[1].unk8 = 0;
            if (r == 1) {
                e[1].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA0_lobby_task);
                e[1].unk0 = 10;
                e[1].unkA = type;
                e[1].unkC = id;
                e[1].unkE = 4;
                flag_clear(o, j + 1, 0x20);
            } else {
                e[1].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E9E_lobby_task);
                e[1].unk0 = value / 10 * 3;
                e[1].unkA = type;
                e[1].unkC = id;
                e[1].unkE = 3;
                flag_set(o, j + 1, 0x20);
                flag_clear(o, j + 1, 0x10);
                flag_clear(o, j + 1, 0x80);
            }
        }
        if (func_09A800E0_lobby_task((char *)o, e[1].unk0) == 0) {
            e[1].unk8 = 1;
        }
        r = func_0885E270(D_08A62C54, idx, 0x40);
        e[2].unk8 = 0;
        if (r == 1) {
            e[2].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA4_lobby_task);
            e[2].unk0 = 10;
            e[2].unkA = type;
            e[2].unkC = id;
            e[2].unkE = 6;
            flag_clear(o, j + 2, 0x40);
        } else {
            e[2].unk4 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA2_lobby_task);
            e[2].unk0 = value / 10;
            e[2].unkA = type;
            e[2].unkC = id;
            e[2].unkE = 5;
            flag_set(o, j + 2, 0x40);
        }
        if (func_09A800E0_lobby_task((char *)o, e[2].unk0) == 0) {
            e[2].unk8 = 1;
        }
        o->unk48 = j + 3;
        o->unk34 = 1;
        o->unk32 = 0;
    }
}
