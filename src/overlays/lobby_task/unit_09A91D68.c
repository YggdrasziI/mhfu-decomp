/* unit_09A91D68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91D68_lobby_task.
 */

#include "unk_lobby_parts.h"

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

u8 func_09A91D68_lobby_task(Unk09B22D70_12BB0 *o, u16 id) {
    if (id == 0xC2 || id == 0xC3 || id == 0xC4 || id == 0x5D || id == 0xA3 || id == 0xA4 ||
        id == 0xA7 || id == 0xAB || id == 0xB9 || id == 0xBA || id == 0xBB || id == 0xBE) {
        return 1;
    }
    return 0;
}
