/* unit_09AA3550: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA3550_lobby_task.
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

extern char *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern s32 D_09B22D70_lobby_task;
extern u16 D_09B04EB0_lobby_task;
extern u16 D_09B04EB2_lobby_task;
extern u16 D_09B04EB4_lobby_task;
extern u16 D_09B04EB6_lobby_task;

extern u8 func_08826EF4(char *, char *, u8 *);
extern u8 func_088303E8(char *, char *, s32, char *);
extern char *func_09A7B790_lobby_task(s32, u16);
extern void func_09AA16F8_lobby_task(Forge *, u8);
extern void func_09AA17C8_lobby_task(Forge *, u8, u16, u16);
extern u8 func_09AE8CF0_lobby_task(char *, char *, Slot *, s32);

void func_09AA3550_lobby_task(Forge *o) {
    Ent *e = &o->list[o->unk40];

    if (o->unk24 == 0) {
        if (o->unk25 == 0) {
            func_09AA16F8_lobby_task(o, e->type);
            func_09AA17C8_lobby_task(o, e->type, e->id, 0);
            switch (o->page) {
            case 0:
                o->flags &= ~0x10;
                o->unk36 = 0;
                o->unk38 = 0;
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB0_lobby_task);
                break;
            case 1:
                o->flags &= ~0x10;
                o->unk36 = 0;
                o->unk38 = func_088303E8(D_089CBBEC, (char *)&o->unk52, 0x10, (char *)&o->unk5E);
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB0_lobby_task);
                break;
            case 2:
                o->flags |= 0x10;
                o->unk36 = 0;
                o->unk38 = func_09AE8CF0_lobby_task((char *)D_09B22D70_lobby_task + 0xA888, o->owner, &o->unk5E, 9);
                o->title = 0;
                break;
            }
        } else {
            slot_copy(&o->unk5E, &((Save *)D_089CC438)->slot[o->unk40]);
            switch (o->page) {
            case 0:
                o->unk36 = 0;
                o->unk38 = 0;
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB2_lobby_task);
                break;
            case 1:
                o->unk36 = 0;
                o->unk38 = func_088303E8(D_089CBBEC, (char *)&o->unk5E, 0, 0);
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB2_lobby_task);
                break;
            }
        }
    } else {
        if (o->unk25 == 0) {
            func_09AA16F8_lobby_task(o, e->type);
            func_09AA17C8_lobby_task(o, e->type, e->id, 0);
            switch (o->page) {
            case 0:
                o->flags &= ~0x10;
                o->unk36 = 0;
                o->unk38 = 0;
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB4_lobby_task);
                break;
            case 1:
                o->flags &= ~0x10;
                o->unk36 = 0;
                o->unk38 = func_088303E8(D_089CBBEC, (char *)&o->unk52, 0x10, (char *)&o->unk5E);
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB4_lobby_task);
                break;
            case 2:
                o->flags |= 0x10;
                o->unk36 = 0;
                o->unk38 = func_09AE8CF0_lobby_task((char *)D_09B22D70_lobby_task + 0xA888, o->owner, &o->unk5E, 9);
                if (!func_08826EF4(D_089CBBEC, o->owner, (u8 *)&o->unk5E)) {
                    o->unk38 = 0;
                }
                o->title = 0;
                break;
            }
        } else {
            slot_copy(&o->unk5E, &((Save *)D_089CC438)->slot[o->unk40]);
            switch (o->page) {
            case 0:
                o->unk36 = 0;
                o->unk38 = 0;
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB6_lobby_task);
                break;
            case 1:
                o->unk36 = 0;
                o->unk38 = func_088303E8(D_089CBBEC, (char *)&o->unk5E, 0, 0);
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB6_lobby_task);
                break;
            }
        }
    }
}
