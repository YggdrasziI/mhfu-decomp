/* unit_09AC0930: 0x09AC0930-0x09AC0A70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC0930_game_task.
 */
#include "unk_objects.h"

/* func_09AC0930_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern void func_09ACF510_game_task(UnkObj_A *self, s32 value);

u8 *func_09AC0930_game_task(char *self, u8 *arg) {
    u8 v = *arg;

    switch (*(u8 *)(self + 0x1E8)) {
    case 0x1B:
        if (v == 0) {
            func_09ACF510_game_task((UnkObj_A *)self, (s32)(0.15f * (f32)*(s16 *)(self + 0x41E)));
        }
        break;
    case 0x1C:
        if (v == 0) {
            func_09ACF510_game_task((UnkObj_A *)self, (s32)(0.1f * (f32)*(s16 *)(self + 0x41E)));
        }
        break;
    case 0x1F:
        if (v == 0) {
            func_09ACF510_game_task((UnkObj_A *)self, (s32)(0.1f * (f32)*(s16 *)(self + 0x41E)));
        }
        break;
    case 0x4D:
        if (v == 0) {
            func_09ACF510_game_task((UnkObj_A *)self, (s32)(0.15f * (f32)*(s16 *)(self + 0x41E)));
        }
        break;
    }
    return arg + 1;
}
