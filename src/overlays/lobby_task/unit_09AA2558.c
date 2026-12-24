/* unit_09AA2558: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA2558_lobby_task.
 */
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

typedef struct Save {
    u8 pad0[0x548];
    Slot slot[1]; /* 0x548 */
} Save;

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

static inline void slot_copy(Slot *d, Slot *s) {
    d->unk0 = s->unk0;
    d->type = s->type;
    d->id = s->id;
    d->flags = s->flags;
    d->deco = s->deco;
}

typedef struct Weapon {
    u8 type; /* 0x00 */
    u8 unk1;
    u16 id;  /* 0x02 */
    u8 unk4[0x16];
} Weapon; /* 0x1A */

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C54;
extern s32 D_09B22D70_lobby_task;
extern u16 D_09B04EC2_lobby_task;
extern Weapon D_0894932C[];
extern s8 D_09B078F0_lobby_task[][2];

extern void *memset(void *, int, unsigned int);
extern u16 func_088506A4(Unk089CC438 *);
extern s32 func_08850704(char *, s32);
extern s16 func_08850E58(Unk089CC438 *);
extern s16 func_08850EC4(Unk089CC438 *);
extern char *func_0885C968(s32, u8, u16);
extern s32 func_0885DC30(s32, u8 *);
extern s32 func_0885DFA0(s32, u16, s16, s32);
extern void func_09A7B178_lobby_task(s32, s32);
extern u8 func_09A800E0_lobby_task(char *, u32);
extern s32 func_09AA65A8_lobby_task(Forge *, u8, u16);
extern u8 func_08850C9C(Unk089CC438 *, s32);
extern u8 func_0885CD18(s32, u8, u16);
extern char *func_09A7B790_lobby_task(s32, u16);
extern s32 func_09AA6520_lobby_task(char *, u16);

static inline Weapon *weapon(s32 i) {
    return &D_0894932C[i];
}

void func_09AA2558_lobby_task(Forge *o) {
    Slot sl;
    Ent *e = o->ent;
    s16 n = func_08850EC4(D_089CC438);
    s8 full;
    s32 i;
    s32 k;
    s32 avail;
    s32 pages;
    s8 cls;
    Weapon *it;

    memset(&sl, 0, sizeof(sl));
    full = func_088506A4(D_089CC438) == 0xFFFF;
    if (o->unk25 == 0) {
        if (full == 1) {
            if (o->unk50 == 0) {
                func_09A7B178_lobby_task(D_09B22D70_lobby_task, 9);
            }
        }
        o->count = 0;
        i = 0;
        k = 0;
        while (weapon(i)->type != 0xFF) {
            it = weapon(i);
            sl.type = it->type;
            sl.id = it->id;
            if (o->unk26 < 4) {
                if (sl.type != 5) {
                    i++;
                    continue;
                }
                cls = func_0885CD18(D_08A62C54, sl.type, sl.id);
                if (cls != D_09B078F0_lobby_task[o->unk26][0] && cls != D_09B078F0_lobby_task[o->unk26][1]) {
                    i++;
                    continue;
                }
            } else {
                if (sl.type != 6) {
                    i++;
                    continue;
                }
            }
            avail = func_0885DFA0(D_08A62C54, 1, i, 0);
            if (avail != 0 && ((u8)func_0885DC30(D_08A62C54, (u8 *)&sl) & (1 << *(u8 *)(o->owner + 0x4E0)))) {
                if ((u8)func_09AA6520_lobby_task((char *)o, it->id) == 1) {
                    e->name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC2_lobby_task);
                    e->price = 1000;
                } else {
                    e->name = func_0885C968(D_08A62C54, it->type, it->id);
                    e->price = func_09AA65A8_lobby_task(o, it->type, it->id);
                }
                e->index = i;
                e->type = it->type;
                e->id = it->id;
                if (full == 1) {
                    e->state = 1;
                } else if (func_09A800E0_lobby_task((char *)o, e->price) == 0) {
                    e->state = 1;
                } else if (avail == 2) {
                    e->state = 0;
                } else {
                    e->state = 1;
                }
                e++;
                k++;
            }
            i++;
        }
        o->count = k;
        pages = k / 8;
        if (k % 8 != 0) {
            pages++;
        }
        o->unk34 = pages;
        o->unk29 = 2;
        o->unk2A = 0;
        o->list = o->ent;
    } else {
        for (i = 0; i < n; i++) {
            slot_copy(&sl, &((Save *)D_089CC438)->slot[i]);
            if ((u8)func_08850704((char *)D_089CC438, i) == 1) {
                e->state = 2;
            } else {
                if (sl.type == 5 || sl.type == 6) {
                    e->name = func_0885C968(D_08A62C54, sl.type, sl.id);
                    func_08850C9C(D_089CC438, i);
                    e->state = 0;
                } else {
                    e->name = func_0885C968(D_08A62C54, sl.type, sl.id);
                    e->state = 1;
                }
                e->price = 0;
                e->type = sl.type;
                e->id = sl.id;
            }
            e++;
        }
        o->count = n;
        o->unk34 = func_08850E58(D_089CC438);
        o->unk29 = 4;
        o->flags |= 4;
        o->unk2A = 1;
        o->list = o->ent;
    }
}
