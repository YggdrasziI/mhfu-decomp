/* unit_09A92E68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92E68_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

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

extern u8 func_09A91D10_lobby_task(Menu *, u8);

s32 func_09A92E68_lobby_task(Menu *o) {
    Block *b = (Block *)((char *)D_089CC438 + 0x6A238);
    s32 i;

    for (i = 0; i < 3; i++) {
        if (func_09A91D10_lobby_task(o, i) == 1 && b->rec[i].num < 2) {
            return 1;
        }
    }
    return 0;
}
