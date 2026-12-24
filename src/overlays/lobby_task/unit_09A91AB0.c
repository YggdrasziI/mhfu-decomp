/* unit_09A91AB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91AB0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_camera.h"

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

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_08813388(Unk089CBBE4 *, s32);

void func_09A91AB0_lobby_task(Menu *o) {
    D_09B22D70_lobby_task->unk8 = 0;
    *(s32 *)D_09B22D70_lobby_task = 0;
    D_09B22D70_lobby_task->unk1A = 0x14;
    func_08813388(D_089CBBE4, 0);
    o->step = 0;
}
