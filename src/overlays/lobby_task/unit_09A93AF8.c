/* unit_09A93AF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93AF8_lobby_task.
 */

/* Index of the first limit above the value, 3 at most. */

#include "unk_lobby_parts.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern f32 D_09B04CF8_lobby_task[];

static inline s32 below(f32 a, f32 b) {
    return a < b;
}

s32 func_09A93AF8_lobby_task(Unk09B22D70_12B94 *arg0) {
    s32 i;
    f32 v = arg0->unk0;

    for (i = 0; i < 4; i++) {
        if (below(v, D_09B04CF8_lobby_task[i])) {
            return i;
        }
    }
    return 3;
}
