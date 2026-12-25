/* unit_09A6A5F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A5F0_lobby_task.
 */

/* Product of a percentage (D_09CD005F by kind) of the value of the entry of id
 * (D_09CD0042) and a count; 0 when the id has no entry. */
#include "unk_lobby_parts.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u16 h0;
    u16 h2;
} Pair;

extern u8 D_09CD005F[];
extern Pair D_09CD0042[];

extern s8 func_09A6BF60_lobby_task(Unk09B22D70_DA88 *, u16);

u16 func_09A6A5F0_lobby_task(Unk09B22D70_DA88 *o, u8 kind, u16 id, u8 n)
{
    s32 i;

    i = func_09A6BF60_lobby_task(o, id);
    if (i < 0) {
        return 0;
    }
    return n * (D_09CD005F[kind] * D_09CD0042[i].h0 / 100);
}
