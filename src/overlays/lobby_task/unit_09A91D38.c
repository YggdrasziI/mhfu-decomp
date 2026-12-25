/* unit_09A91D38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91D38_lobby_task.
 */
#include "unk_lobby_parts.h"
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

extern Unk089CC438 *D_089CC438;

u8 func_09A91D38_lobby_task(Unk09B22D70_12BB0 *o, u8 slot) {
    return D_089CC438->unk4A0.unk69D98.unkB0[slot].unk0 != 0;
}
