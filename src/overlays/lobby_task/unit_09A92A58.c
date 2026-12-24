/* unit_09A92A58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92A58_lobby_task.
 */
#include "unk_sound.h"
#include "unk_ui.h"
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

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;

extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_09A92E68_lobby_task(Menu *);
extern u8 func_09A91E08_lobby_task(Menu *, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_09A92EF8_lobby_task(Menu *);
extern u8 func_09A91D68_lobby_task(Menu *, u16);
extern void func_0881C098(Unk089CBBEC *, s8 *, s32, u8);

s32 func_09A92A58_lobby_task(Menu *o) {
    u16 pad = func_0884FB6C(D_089CC438);

    if (pad & 0x4000) {
        if (o->cursor < o->count) {
            if (func_09A92E68_lobby_task(o) && func_09A91E08_lobby_task(o, o->ent[o->cursor].id) == 1) {
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                return 0;
            }
            if (func_09A92EF8_lobby_task(o) && func_09A91D68_lobby_task(o, o->ent[o->cursor].id) == 1) {
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                return 0;
            }
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        } else {
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        }
    } else if (pad & 0x2000) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 3;
    } else {
        func_0881C098(D_089CBBEC, &o->cursor, pad, (o->count / 8 + (o->count % 8 ? 1 : 0)) * 8);
    }
    return 2;
}
