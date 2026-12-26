/* unit_09AFBC80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFBC80_lobby_task.
 */

#include "unk_effects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

f32 Unk089BB1CC::func_09AFBC80_lobby_task(f32 len, f32 height, f32 t) {
    f32 r;

    if (t >= len) {
        return 0.0f;
    }
    r = 2.0f * (t / len) - 1.0f;
    return height - r * (height * r);
}
