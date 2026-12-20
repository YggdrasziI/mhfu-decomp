/* unit_09A91D68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91D68_lobby_task.
 */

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

u8 func_09A91D68_lobby_task(Menu *o, u16 id) {
    if (id == 0xC2 || id == 0xC3 || id == 0xC4 || id == 0x5D || id == 0xA3 || id == 0xA4 ||
        id == 0xA7 || id == 0xAB || id == 0xB9 || id == 0xBA || id == 0xBB || id == 0xBE) {
        return 1;
    }
    return 0;
}
