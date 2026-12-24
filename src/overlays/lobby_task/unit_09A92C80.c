/* unit_09A92C80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92C80_lobby_task.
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

extern void *memset(void *, int, unsigned int);

void func_09A92C80_lobby_task(Menu *o) {
    Rec *r = (Rec *)((char *)D_089CC438 + 0x6A2E8);

    o->oldId[0] = r[0].id;
    o->oldNum[0] = r[0].num;
    o->oldId[1] = r[1].id;
    o->oldNum[1] = r[1].num;
    o->oldId[2] = r[2].id;
    o->oldNum[2] = r[2].num;
    memset(o->used, 0, sizeof(o->used));
    o->usedCount = 0;
}
