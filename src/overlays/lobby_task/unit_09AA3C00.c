/* unit_09AA3C00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA3C00_lobby_task.
 */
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

typedef struct Deco {
    s16 v[3];
} Deco;

typedef struct Slot {
    u8 unk0;
    u8 type;    /* 0x1 */
    u16 id;     /* 0x2 */
    u16 flags;  /* 0x4 */
    Deco deco;  /* 0x6 */
} Slot; /* 0xC */

typedef struct Ent {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 type;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 index;  /* 0x0E */
} Ent; /* 0x10 */

typedef struct Forge {
    char *owner;   /* 0x00 */
    u8 pad4[4];
    char *title;   /* 0x08 */
    u8 padC[4];
    Ent *list;     /* 0x10 */
    u8 pad14[8];
    s32 unk1C;
    u8 pad20[2];
    s8 page;       /* 0x22 */
    u8 pad23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    u8 pad27[2];
    s8 unk29;
    s8 unk2A;
    s8 unk2B;
    s8 unk2C;
    u8 pad2D[3];
    s8 unk30;
    u8 pad31;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    u8 pad3E[2];
    s32 unk40;
    u8 pad44[4];
    s32 count;     /* 0x48 */
    s32 flags;     /* 0x4C */
    u8 unk50;
    u8 pad51;
    Slot unk52;
    Slot unk5E;
    u8 pad6A[2];
    Ent ent[0x4ED];  /* 0x6C */
    Ent ent2[0x4ED]; /* 0x4F3C */
    u8 pad9E0C[4];
    u16 unk9E10[4];
    u16 unk9E18;
    u8 unk9E1A;
} Forge;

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
extern s32 func_09AA48F8_lobby_task(Forge *, u16, s32);
extern s32 func_09AA65D0_lobby_task(Forge *, u8, u16);
extern s32 func_09AA65F8_lobby_task(Forge *, u8, u16);
extern s32 func_09AA6638_lobby_task(Forge *, u8, u16);

static inline void flag_set(Forge *o, u32 i, u16 bit) {
    o->unk9E10[i] |= bit;
}

static inline void flag_clear(Forge *o, u32 i, u16 bit) {
    o->unk9E10[i] &= ~bit;
}

void func_09AA3C00_lobby_task(Forge *o) {
    Ent *e = o->ent2;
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

    memset(e, 0, sizeof(o->ent2));
    o->list = o->ent2;
    type = D_089CC438->unk4A0.unkA8[idx].unk1;
    id = D_089CC438->unk4A0.unkA8[idx].unk2;
    if (type == 5) {
        rec = &D_0894F9C4[id];
        n = 0;
        for (i = 0; i < 5; i++) {
            e->state = 0;
            if (rec->next[i] == 0) {
                continue;
            }
            e->name = func_0885C968(D_08A62C54, type, rec->next[i]);
            e->price = func_09AA65D0_lobby_task(o, type, rec->next[i]);
            e->type = type;
            e->id = rec->next[i];
            e->index = rec->next[i];
            sub = &D_0894F9C4[rec->next[i]];
            for (j = 0; j < 4; j++) {
                if (sub->mat[j].id == 0) {
                    continue;
                }
                if ((u8)func_09AA48F8_lobby_task(o, sub->mat[j].id, sub->mat[j].num) == 0 && e->state == 0) {
                    e->state = 1;
                }
            }
            if (func_09A800E0_lobby_task((char *)o, e->price) == 0) {
                e->state = 1;
            }
            e++;
            n++;
        }
        o->count = n;
        o->unk34 = 1;
        o->unk32 = 0;
    } else if ((u8)func_09AA65F8_lobby_task(o, type, id) == 1) {
        rec = &D_0895778C[id];
        n = 0;
        for (i = 0; i < 5; i++) {
            e->state = 0;
            if (rec->next[i] == 0) {
                continue;
            }
            e->name = func_0885C968(D_08A62C54, type, rec->next[i]);
            e->price = func_09AA65D0_lobby_task(o, type, rec->next[i]);
            e->type = type;
            e->id = rec->next[i];
            e->index = rec->next[i];
            sub = &D_0895778C[rec->next[i]];
            for (j = 0; j < 4; j++) {
                if (sub->mat[j].id == 0) {
                    continue;
                }
                if ((u8)func_09AA48F8_lobby_task(o, sub->mat[j].id, sub->mat[j].num) == 0 && e->state == 0) {
                    e->state = 1;
                }
            }
            if (func_09A800E0_lobby_task((char *)o, e->price) == 0) {
                e->state = 1;
            }
            e++;
            n++;
        }
        o->count = n;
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
            e->state = 0;
            e->name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E98_lobby_task);
            e->price = func_0885E664(D_08A62C54, type, id, lv);
            e->type = type;
            e->id = id;
            e->index = 0;
            if (func_09A800E0_lobby_task((char *)o, e->price) == 0) {
                e->state = 1;
            }
            e++;
            j++;
        }
        if ((u8)func_09AA6638_lobby_task(o, type, id) == 1) {
            r = func_0885E270(D_08A62C54, idx, 0x80);
            e[0].state = 0;
            if (r == 1) {
                e[0].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA8_lobby_task);
                e[0].price = 10;
                e[0].type = type;
                e[0].id = id;
                e[0].index = 8;
                flag_clear(o, j, 0x80);
            } else {
                e[0].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA6_lobby_task);
                e[0].price = value / 10 * 3;
                e[0].type = type;
                e[0].id = id;
                e[0].index = 7;
                flag_set(o, j, 0x80);
                flag_clear(o, j, 0x20);
            }
        } else {
            r = func_0885E270(D_08A62C54, idx, 0x10);
            e[0].state = 0;
            if (r == 1) {
                e[0].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E9C_lobby_task);
                e[0].price = 10;
                e[0].type = type;
                e[0].id = id;
                e[0].index = 2;
                flag_clear(o, j, 0x10);
            } else {
                e[0].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E9A_lobby_task);
                e[0].price = value / 10 * 3;
                e[0].type = type;
                e[0].id = id;
                e[0].index = 1;
                flag_set(o, j, 0x10);
                flag_clear(o, j, 0x20);
            }
        }
        if (func_09A800E0_lobby_task((char *)o, e[0].price) == 0) {
            e[0].state = 1;
        }
        if ((u8)func_09AA6638_lobby_task(o, type, id) == 1) {
            r = func_0885E270(D_08A62C54, idx, 0x20);
            e[1].state = 0;
            if (r == 1) {
                e[1].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EAC_lobby_task);
                e[1].price = 10;
                e[1].type = type;
                e[1].id = id;
                e[1].index = 10;
                flag_clear(o, j + 1, 0x20);
            } else {
                e[1].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EAA_lobby_task);
                e[1].price = value / 10 * 3;
                e[1].type = type;
                e[1].id = id;
                e[1].index = 9;
                flag_set(o, j + 1, 0x20);
                flag_clear(o, j + 1, 0x10);
                flag_clear(o, j + 1, 0x80);
            }
        } else {
            r = func_0885E270(D_08A62C54, idx, 0x20);
            e[1].state = 0;
            if (r == 1) {
                e[1].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA0_lobby_task);
                e[1].price = 10;
                e[1].type = type;
                e[1].id = id;
                e[1].index = 4;
                flag_clear(o, j + 1, 0x20);
            } else {
                e[1].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E9E_lobby_task);
                e[1].price = value / 10 * 3;
                e[1].type = type;
                e[1].id = id;
                e[1].index = 3;
                flag_set(o, j + 1, 0x20);
                flag_clear(o, j + 1, 0x10);
                flag_clear(o, j + 1, 0x80);
            }
        }
        if (func_09A800E0_lobby_task((char *)o, e[1].price) == 0) {
            e[1].state = 1;
        }
        r = func_0885E270(D_08A62C54, idx, 0x40);
        e[2].state = 0;
        if (r == 1) {
            e[2].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA4_lobby_task);
            e[2].price = 10;
            e[2].type = type;
            e[2].id = id;
            e[2].index = 6;
            flag_clear(o, j + 2, 0x40);
        } else {
            e[2].name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EA2_lobby_task);
            e[2].price = value / 10;
            e[2].type = type;
            e[2].id = id;
            e[2].index = 5;
            flag_set(o, j + 2, 0x40);
        }
        if (func_09A800E0_lobby_task((char *)o, e[2].price) == 0) {
            e[2].state = 1;
        }
        o->count = j + 3;
        o->unk34 = 1;
        o->unk32 = 0;
    }
}
