/* unit_09A91528: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91528_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Entry {
    u16 id;
    u16 bag;      /* count held in the bag */
    u16 unk4;
} Entry;

typedef struct Used {
    u16 id;
    u16 bag;
    u16 box;
} Used;

typedef struct Menu {
    s8 step;      /* 0x00 */
    s8 mode;      /* 0x01 */
    s8 slot;      /* 0x02 */
    s8 cursor;    /* 0x03 */
    s16 timer;    /* 0x04 */
    Used used[9]; /* 0x06 */
    u16 oldId[3]; /* 0x3C */
    u16 oldNum[3]; /* 0x42 */
    s8 usedCount; /* 0x48 */
    s32 count;    /* 0x4C */
    Entry ent[16]; /* 0x50 */
} Menu;

typedef struct Rec {
    u16 id;       /* 0x00 */
    u16 num;      /* 0x02 */
    u16 ids[12];  /* 0x04 */
    u8 vals[12];  /* 0x1C */
} Rec; /* 0x28 */

typedef struct Block {
    u8 last;      /* 0x00 */
    char pad1[0xAF];
    Rec rec[3];   /* 0xB0 */
} Block;

extern Unk089CC438 *D_089CC438;
extern s32 D_09A4F0C4;
extern s32 D_08A62C50;
extern u16 D_09B04C08_lobby_task[];
extern char *D_09B22D70_lobby_task;

extern char *func_088DCEBC(s32, s32);
extern void func_09A95C08_lobby_task(char *, char *);
extern s32 func_0885C75C(s32, u16 *, s32, void *);
extern u8 func_09A92478_lobby_task(Menu *);
extern void func_09A9F840_lobby_task(char *, s32, s32);
extern u8 func_0884FB38(char *, s32);
extern void func_0884FAC4(char *, s32);
extern void func_09A92C80_lobby_task(Menu *);
extern s32 func_09A9F0C0_lobby_task(char *, s32);
extern s32 func_09A92A58_lobby_task(Menu *);
extern u8 func_09A91D68_lobby_task(Menu *, u16);
extern u8 func_09A91D10_lobby_task(Menu *, u8);
extern u8 func_09A91D38_lobby_task(Menu *, u8);
extern void func_09A92118_lobby_task(Menu *);
extern s32 func_09A91B10_lobby_task(Menu *);
extern void func_09A91E88_lobby_task(Menu *);
extern void func_09A92D50_lobby_task(Menu *);
extern void func_09A91AB0_lobby_task(Menu *);
extern void func_09A924D0_lobby_task(Menu *);

void func_09A91528_lobby_task(Menu *o) {
    char *m = D_09B22D70_lobby_task;
    char *arg = *(char **)(func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x2F4);
    Block *b;

    switch (o->step) {
    case 0:
        func_09A95C08_lobby_task(m, arg);
        o->count = func_0885C75C(D_08A62C50, D_09B04C08_lobby_task, 0xF, o->ent);
        if (func_09A92478_lobby_task(o) == 1) {
            func_09A9F840_lobby_task(m, 0x14, 0);
            o->step = 8;
        } else if (func_0884FB38((char *)D_089CC438, 0x62) == 0) {
            func_0884FAC4((char *)D_089CC438, 0x62);
            func_09A9F840_lobby_task(m, 5, 0);
            o->step = 1;
        } else {
            func_09A9F840_lobby_task(m, 8, 0);
            o->step = 2;
        }
        func_09A92C80_lobby_task(o);
        break;
    case 1:
        if (func_09A9F0C0_lobby_task(m, 0) == 0) {
            func_09A9F840_lobby_task(m, 8, 0);
            o->step = 2;
        }
        break;
    case 2:
        switch (func_09A9F0C0_lobby_task(m, 0)) {
        case 0:
            if (o->count > 0) {
                o->cursor = 0;
                o->step = 3;
            } else {
                func_09A9F840_lobby_task(m, 0x12, 0);
                o->step = 8;
            }
            break;
        case 3:
            func_09A9F840_lobby_task(m, 0x10, 0);
            o->step = 8;
            break;
        }
        break;
    case 3:
        o->slot = -1;
        o->count = func_0885C75C(D_08A62C50, D_09B04C08_lobby_task, 0xF, o->ent);
        if (o->count == 8 && o->cursor == 8) {
            o->cursor = 0;
        }
        switch (func_09A92A58_lobby_task(o)) {
        case 0:
            o->slot = 0;
            if (func_09A91D68_lobby_task(o, o->ent[o->cursor].id) == 1) {
                o->mode = 0;
                o->step = 4;
                if (func_09A91D10_lobby_task(o, 0) == 1 && func_09A91D38_lobby_task(o, 0) == 0) {
                    o->slot = 0;
                } else if (func_09A91D10_lobby_task(o, 1) == 1 && func_09A91D38_lobby_task(o, 1) == 0) {
                    o->slot = 1;
                } else {
                    o->slot = 2;
                }
            } else if (o->ent[o->cursor].id == 0x44) {
                func_09A92118_lobby_task(o);
                o->timer = 0x1E;
                o->mode = 2;
                o->step = 5;
            } else {
                o->mode = 1;
                o->step = 4;
                b = (Block *)((char *)D_089CC438 + 0x6A238);
                if (func_09A91D10_lobby_task(o, 0) == 1 && b->rec[0].num < 2) {
                    o->slot = 0;
                } else if (func_09A91D10_lobby_task(o, 1) == 1 && b->rec[1].num < 2) {
                    o->slot = 1;
                } else {
                    o->slot = 2;
                }
            }
            break;
        case 3:
            if (o->usedCount == 0) {
                func_09A9F840_lobby_task(m, 0x10, 0);
                o->step = 8;
            } else {
                func_09A9F840_lobby_task(m, 9, 0);
                o->step = 6;
            }
            break;
        }
        break;
    case 4:
        switch (func_09A91B10_lobby_task(o)) {
        case 0:
            if (func_09A91D68_lobby_task(o, o->ent[o->cursor].id) == 1) {
                func_09A91E88_lobby_task(o);
                o->step = 3;
            } else {
                func_09A92118_lobby_task(o);
                o->timer = 0x1E;
                o->step = 5;
            }
            break;
        case 3:
            o->step = 3;
            break;
        }
        break;
    case 5:
        if (--o->timer <= 0) {
            o->step = 3;
        }
        break;
    case 6:
        switch (func_09A9F0C0_lobby_task(m, 0)) {
        case 0:
            func_09A9F840_lobby_task(m, 0x10, 0);
            o->step = 8;
            break;
        case 3:
            func_09A9F840_lobby_task(m, 0xA, 0);
            o->step = 7;
            break;
        }
        break;
    case 7:
        switch (func_09A9F0C0_lobby_task(m, 0)) {
        case 0:
            func_09A92D50_lobby_task(o);
            func_09A9F840_lobby_task(m, 0x10, 0);
            o->step = 8;
            break;
        case 3:
            o->cursor = 0;
            o->step = 3;
            break;
        }
        break;
    case 8:
        if (func_09A9F0C0_lobby_task(m, 0) == 0) {
            func_09A91AB0_lobby_task(o);
        }
        break;
    }
    func_09A924D0_lobby_task(o);
}
