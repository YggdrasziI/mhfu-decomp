/* unit_09AF10E8: 0x09AF10E8-0x09AF1190, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF10E8_game_task.
 */
#include "unk_objects.h"

/* func_09AF10E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09ACB610_game_task(UnkObj_A *, s32, s32, s32);
void func_09AF10E8_game_task(Unk09AC46B0 *o, s32 n, s32 a2, s32 a3, s32 a4);
}

void func_09AF10E8_game_task(Unk09AC46B0 *o, s32 n, s32 a2, s32 a3, s32 a4) {
    f32 f = n;
    f32 s = o->unk4B0;

    if (s != 1.0f && f == 2.0f) {
        f *= s;
    }
    if (func_08864348(&o->unk80, 0, f)) {
        func_09ACB610_game_task(o, a2, a3, a4);
    }
}
