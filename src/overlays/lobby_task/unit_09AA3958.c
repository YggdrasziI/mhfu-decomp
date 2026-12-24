/* unit_09AA3958: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA3958_lobby_task.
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

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C54;
extern s32 D_09B22D70_lobby_task;
extern u16 D_09B04EB8_lobby_task;
extern u16 D_09B04EBA_lobby_task;
extern u16 D_09B04EC6_lobby_task;
extern u16 D_09B04EEA_lobby_task;

extern s32 func_0885DD9C(s32, u8 *);
extern char *func_09A7B790_lobby_task(s32, u16);
extern void func_09AA16F8_lobby_task(Forge *, u8);
extern void func_09AA17C8_lobby_task(Forge *, u8, u16, u16);
extern void func_09AA3C00_lobby_task(Forge *);
extern void func_09AA4570_lobby_task(Forge *);

void func_09AA3958_lobby_task(Forge *o) {
    Ent *e = &o->list[o->unk40];
    u8 type;
    u16 id;

    switch (o->unk24) {
    case 0:
        switch (o->unk25) {
        case 0:
            o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBA_lobby_task);
            o->unk29 = 5;
            o->unk36 = 0;
            type = e->type;
            id = e->id;
            func_09AA16F8_lobby_task(o, type);
            func_09AA17C8_lobby_task(o, type, id, 0);
            o->unk1C = o->unk40;
            o->unk2A = 0;
            break;
        case 1:
            o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB8_lobby_task);
            o->unk29 = 2;
            o->unk1C = o->unk40;
            slot_copy(&o->unk52, &((Save *)D_089CC438)->slot[o->unk1C]);
            func_09AA3C00_lobby_task(o);
            o->unk40 = 0;
            o->unk3C = 0;
            o->page = 0;
            o->unk9E18 = o->unk9E10[0];
            break;
        }
        break;
    case 1:
        switch (o->unk25) {
        case 0:
            o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EBA_lobby_task);
            o->unk29 = 5;
            o->unk36 = 0;
            type = e->type;
            id = e->id;
            func_09AA16F8_lobby_task(o, type);
            func_09AA17C8_lobby_task(o, type, id, 0);
            o->unk1C = o->unk40;
            o->unk2A = 0;
            if ((u8)func_0885DD9C(D_08A62C54, (u8 *)&o->unk5E) == 0) {
                o->unk2A = 2;
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC6_lobby_task);
            }
            break;
        case 1:
            o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EEA_lobby_task);
            o->unk29 = 2;
            o->unk1C = o->unk40;
            slot_copy(&o->unk52, &((Save *)D_089CC438)->slot[o->unk1C]);
            func_09AA4570_lobby_task(o);
            o->unk40 = 0;
            o->unk3C = 0;
            o->page = 0;
            break;
        }
        break;
    }
}
