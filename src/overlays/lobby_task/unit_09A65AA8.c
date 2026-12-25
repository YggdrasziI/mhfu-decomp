/* unit_09A65AA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65AA8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Ent {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    s16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 padE;
} Ent; /* 0x10 */

typedef struct Shop {
    u8 pad0[0xA];
    s16 pages;  /* 0x0A */
    u8 padC[4];
    s32 count;  /* 0x10 */
    u8 pad14[4];
    char *title; /* 0x18 */
    u8 pad1C[0x144];
    Ent ent[0x4ED]; /* 0x160 */
} Shop;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23698 *D_09B23698_lobby_task;
extern u16 D_09B05C86_lobby_task;
extern u16 D_09B05C88_lobby_task;

extern void *memset(void *, int, unsigned int);
extern s32 func_08852DF8(Unk089CC438 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u16 *func_09A7FCD0_lobby_task(Unk09B23698 *);
extern char *func_08851528(Unk089CC438 *, u16);
extern s32 func_09A65CE8_lobby_task(Shop *, u16);
extern s32 func_09A80100_lobby_task(Unk09B23698 *, s32);
extern u8 func_09A80130_lobby_task(Unk09B23698 *, s32);
extern u8 func_0885C5CC(Unk08A62C50 *, s32);
extern u8 func_09A65450_lobby_task(Shop *, u32);
extern u8 func_09A65D40_lobby_task(Shop *, u16, s8);

void func_09A65AA8_lobby_task(Shop *o) {
    u16 *list;
    s32 i;
    s32 n;
    u16 id;
    Ent *e;
    s32 pages;

    e = o->ent;
    memset(e, 0, sizeof(o->ent));
    if ((u8)func_08852DF8(D_089CC438) == 1) {
        o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C86_lobby_task);
    } else {
        o->title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C88_lobby_task);
    }
    list = func_09A7FCD0_lobby_task(D_09B23698_lobby_task);
    n = 0;
    i = 0;
    do {
        id = *list;
        if (id == 0xFFFF) {
            break;
        }
        e->name = func_08851528(D_089CC438, id);
        e->unkA = 0;
        e->id = id;
        e->price = func_09A65CE8_lobby_task(o, id);
        if ((u8)func_09A80100_lobby_task(D_09B23698_lobby_task, id) == 1) {
            if (func_0885C5CC(D_08A62C50, id) == 0 && func_09A65450_lobby_task(o, e->price) == 1) {
                e->state = 0;
            } else {
                e->state = 1;
            }
        } else if ((u8)func_09A80130_lobby_task(D_09B23698_lobby_task, id) == 1) {
            if (func_0885C5CC(D_08A62C50, id) == 0 && func_09A65450_lobby_task(o, e->price) == 1) {
                e->state = 0;
            } else {
                e->state = 1;
            }
        } else if (func_09A65D40_lobby_task(o, id, 1) == 1) {
            e->state = 0;
        } else {
            e->state = 1;
        }
        i++;
        n++;
        e++;
        list++;
    } while (i < 0x4ED);
    o->count = n;
    pages = n / 8;
    if (n % 8 != 0) {
        pages++;
    }
    o->pages = pages;
}
