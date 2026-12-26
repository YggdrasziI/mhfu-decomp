/* unit_09AF5718: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF5718_lobby_task.
 */
#include "unk_lists.h"
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

f32 Unk089BB0C4::func_09AF5718_lobby_task(f32 len, f32 height, f32 t) {
    f32 u;

    if (t >= len) {
        return 0.0f;
    } else {
        u = 2.0f * (t / len) - 1.0f;
        return height - u * (height * u);
    }
}

}
