/* unit_09A6A5F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A5F0_lobby_task.
 */

/* Product of a percentage (D_09CD0060_game_sub by kind, from 1) of the value of the entry of id
 * (D_09CD0040_game_sub) and a count; 0 when the id has no entry. */
#include "unk_lobby_parts.h"
#include "unk_types_game_sub.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09CD0040 D_09CD0040_game_sub[];
extern u8 D_09CD0060_game_sub[];

extern s8 func_09A6BF60_lobby_task(Unk09B22D70_DA88 *, u16);

u16 func_09A6A5F0_lobby_task(Unk09B22D70_DA88 *o, u8 kind, u16 id, u8 n)
{
    s32 i;

    i = func_09A6BF60_lobby_task(o, id);
    if (i < 0) {
        return 0;
    }
    return n * (D_09CD0060_game_sub[kind - 1] * D_09CD0040_game_sub[i].unk2 / 100);
}
