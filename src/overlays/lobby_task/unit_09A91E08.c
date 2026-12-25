/* unit_09A91E08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91E08_lobby_task.
 */
#include "unk_empty.h"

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

extern Unk08A62C50 *D_08A62C50;

extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);

u8 func_09A91E08_lobby_task(Menu *o, u16 id) {
    if (id == 0x43 || id == 0x44) {
        return 1;
    }
    if (id == 0x89) {
        if ((s16)func_0885AED0(D_08A62C50, 0x89) + func_0885C33C(D_08A62C50, 0x89) >= 5) {
            return 1;
        }
    }
    return 0;
}
