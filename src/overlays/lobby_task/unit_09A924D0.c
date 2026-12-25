/* unit_09A924D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A924D0_lobby_task.
 */
#include "unk_village.h"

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

extern Unk09CFBBF0 *D_09CFBBF0;

extern void func_09A92560_lobby_task(Menu *);
extern void func_09C2B008(Unk09CFBBF0 *, s32, u32, s32, Entry *, s32);

void func_09A924D0_lobby_task(Menu *o) {
    u32 color = 0x80808080;

    switch (o->step) {
    case 3:
        color = 0x8000C040;
    case 4:
    case 5:
        func_09A92560_lobby_task(o);
        func_09C2B008(D_09CFBBF0, o->cursor, color, 1, o->ent, o->count);
        break;
    }
}
