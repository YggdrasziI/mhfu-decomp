/* unit_09A91B10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91B10_lobby_task.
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
extern s32 D_09B22D70_lobby_task;
extern s32 D_08A62D8C;

extern u16 func_0884FB6C(Unk089CC438 *);
extern u8 func_09A91D10_lobby_task(Menu *, u8);
extern u8 func_09A91D38_lobby_task(Menu *, u8);
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_09A7BE60_lobby_task(s32, s32, s32);

s32 func_09A91B10_lobby_task(Menu *o) {
    Block *b = (Block *)((char *)D_089CC438 + 0x6A238);
    u16 pad = func_0884FB6C(D_089CC438);
    u8 slot = o->slot;

    if (pad & 0x4000) {
        if (o->mode == 0) {
            if (func_09A91D10_lobby_task(o, slot) == 1 && func_09A91D38_lobby_task(o, slot) == 0) {
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                return 0;
            }
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        } else {
            if (func_09A91D10_lobby_task(o, slot) == 1 && b->rec[slot].num < 2) {
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                return 0;
            }
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        }
    } else if (pad & 0x2000) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 3;
    } else {
        o->slot = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, o->slot, 3);
    }
    return 2;
}
