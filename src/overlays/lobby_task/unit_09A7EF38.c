/* unit_09A7EF38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EF38_lobby_task.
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

typedef struct Ent {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 padE;
} Ent; /* 0x10 */

typedef struct Item {
    u8 unk0[4];
    u8 flags;  /* 0x04 */
    u8 unk5[7];
    u32 buy;   /* 0x0C */
    u32 sell;  /* 0x10 */
    u32 unk14;
} Item; /* 0x18 */

typedef struct Shop {
    u8 pad0[8];
    char *title; /* 0x08 */
    u8 padC[8];
    u16 *list;   /* 0x14 */
    u8 pad18[0xC];
    s8 mode;     /* 0x24 */
    u8 pad25[0xF];
    s16 pages;   /* 0x34 */
    u8 pad36[0x12];
    s32 count;   /* 0x48 */
    u8 pad4C[0x20];
    Ent ent[0x4ED]; /* 0x6C */
} Shop;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Item D_0899D198[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05212_lobby_task;
extern u16 D_09B05214_lobby_task;
extern u16 D_09B05216_lobby_task;
extern u16 D_09B0521A_lobby_task;
extern u16 D_09B0521C_lobby_task;

extern void *memset(void *, int, unsigned int);
extern s32 func_08852DF8(Unk089CC438 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern char *func_08851528(Unk089CC438 *, u16);
extern u8 func_09A7FCD8_lobby_task(Shop *);
extern s32 func_09A80100_lobby_task(Shop *, s32);
extern u8 func_09A80130_lobby_task(Shop *, s32);
extern u8 func_0885C5CC(Unk08A62C50 *, s32);
extern u8 func_09A800E0_lobby_task(Shop *, u32);
extern u8 func_09A7F960_lobby_task(Shop *, u16, s8);
extern s32 func_0885C498(Unk08A62C50 *, s32);

void func_09A7EF38_lobby_task(Shop *o) {
    char *slot;
    s32 pages;
    s32 i;
    s32 n;
    Item *it;
    u16 id;
    Ent *e;
    s32 k;

    slot = (char *)&D_089CC438->unk4A0;
    e = o->ent;
    memset(e, 0, sizeof(o->ent));
    switch (o->mode) {
    case 0:
    case 2:
        if (o->mode == 0) {
            if ((u8)func_08852DF8(D_089CC438) == 1) {
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05212_lobby_task);
            } else {
                o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05214_lobby_task);
            }
        } else {
            o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0521A_lobby_task);
        }
        n = 0;
        for (i = 0, k = 0; i < 0x4ED; i++, n++, e++, k++) {
            id = o->list[k];
            if (id == 0xFFFF) {
                break;
            }
            e->name = func_08851528(D_089CC438, id);
            e->unkA = 0;
            e->id = id;
            if ((u8)func_09A7FCD8_lobby_task(o) == 1) {
                it = &D_0899D198[id];
                e->price = it->buy >> 1;
            } else {
                it = &D_0899D198[id];
                e->price = it->buy;
            }
            if (o->mode == 2 && (it->flags & 0x20)) {
                e->state = 1;
                continue;
            }
            if ((u8)func_09A80100_lobby_task(o, id) == 1) {
                if (func_0885C5CC(D_08A62C50, id) == 0 && func_09A800E0_lobby_task(o, e->price) == 1) {
                    e->state = 0;
                } else {
                    e->state = 1;
                }
            } else if ((u8)func_09A80130_lobby_task(o, id) == 1) {
                if (func_0885C5CC(D_08A62C50, id) == 0 && func_09A800E0_lobby_task(o, e->price) == 1) {
                    e->state = 0;
                } else {
                    e->state = 1;
                }
            } else {
                if (func_09A7F960_lobby_task(o, id, 1) == 1) {
                    e->state = 0;
                } else {
                    e->state = 1;
                }
                if (o->mode == 2 && (u16)func_0885C498(D_08A62C50, id) <= 0) {
                    o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0521C_lobby_task);
                }
            }
        }
        o->count = n;
        pages = n / 8;
        if (n % 8 != 0) {
            pages++;
        }
        break;
    case 1:
        o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05216_lobby_task);
        for (i = 0; i < 0x18; i++, e++, slot += 4) {
            if (*(s16 *)(slot + 0x3F2A) <= 0) {
                e->state = 2;
            } else {
                id = *(u16 *)(slot + 0x3F28);
                e->name = func_08851528(D_089CC438, id);
                e->price = D_0899D198[id].sell;
                e->state = 0;
                e->unkA = 0;
                e->id = id;
            }
        }
        o->count = 0x18;
        pages = 3;
        break;
    }
    o->pages = pages;
}
