/* unit_09ACB888: 0x09ACB888-0x09ACB940, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACB888_game_task.
 */
#include "unk_objects.h"

/* func_09ACB888_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern s32 func_09ACB940_game_task(Unk09AC46B0 *, s32, s32, s32);

s32 func_09ACB888_game_task(Unk09AC46B0 *self, s32 n, s32 a, s32 b, s32 c) {
    s32 ret = 0;
    f32 t = n;
    f32 s = self->unk4B0;

    if (s != 1.0f && t == 2.0f) {
        t *= s;
    }
    if (func_08864348(&self->unk80, 0, t)) {
        ret = func_09ACB940_game_task(self, a, b, c);
    }
    return ret;
}
