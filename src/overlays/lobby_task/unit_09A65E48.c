/* unit_09A65E48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65E48_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_ui.h"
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
    u8 pad0[4];
    s8 mode;  /* 0x04 */
    s8 row;   /* 0x05 */
    u8 pad6;
    s8 num;   /* 0x07 */
    s16 page; /* 0x08 */
    u16 pages; /* 0x0A */
    s32 cursor; /* 0x0C */
    u8 pad10[0x150];
    Ent ent[0x4ED]; /* 0x160 */
} Shop;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C50 *D_08A62C50;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s16 func_09A66410_lobby_task(Shop *);
extern s32 func_0885C6F0(Unk08A62C50 *, u16);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);

s32 func_09A65E48_lobby_task(Shop *o) {
    Ent *e = &o->ent[o->cursor];
    u16 pad = func_0884FB6C(D_089CC438);
    s16 n = func_09A66410_lobby_task(o);

    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        if (o->mode == 0) {
            return 3;
        }
        if ((u8)func_0885C6F0(D_08A62C50, e->id) == 0) {
            if (o->mode == 2) {
                o->mode--;
            }
        }
        o->mode--;
    } else if (pad & 0x4000) {
        if (e->state == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        return 1;
    } else if (func_0881C2E4(D_089CBBEC, (u8 *)&o->row, pad, n) == 0) {
        if (func_0881C45C(D_089CBBEC, (u8 *)&o->page, pad, o->pages) != 0) {
            s32 last = func_09A66410_lobby_task(o) - 1;
            if (o->row > last) {
                o->row = last;
            }
        } else if (pad & 0x8000) {
            if (e->state != 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xE);
                if ((u8)func_0885C6F0(D_08A62C50, e->id) == 1) {
                    if (++o->mode > 2) {
                        o->mode = 0;
                    }
                } else if (o->mode >= 2) {
                    o->mode = 0;
                } else {
                    o->mode ^= 1;
                }
            }
        }
    }
    o->cursor = o->row + o->page * 8;
    return 2;
}
