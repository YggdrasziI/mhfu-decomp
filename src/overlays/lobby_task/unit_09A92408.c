/* unit_09A92408: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92408_lobby_task.
 */
#include "unk_ui.h"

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

extern Unk089CBBEC *D_089CBBEC;

extern void func_08829F04(Unk089CBBEC *, s32, s16, s16);

void func_09A92408_lobby_task(Menu *o, s32 idx) {
    s16 y[5] = {0x58, 0x68, 0x78, 0x60, 0x70};

    func_08829F04(D_089CBBEC, 1, 0x70, y[idx]);
    o->timer = 0x1E;
}
