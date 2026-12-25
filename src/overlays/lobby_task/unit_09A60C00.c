/* unit_09A60C00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60C00_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_sound.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

u8 func_09A60C00_lobby_task(Unk09B22D70_12B10 *arg0, s32 arg1, s32 arg2) {
    s32 old = arg1;

    arg1 += arg2;
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 0xFF) {
        arg1 = 0xFF;
    }
    if (arg1 != old) {
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
    }
    return arg1;
}
