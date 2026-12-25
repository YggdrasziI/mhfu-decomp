/* unit_09B34A30: 0x09B34A30-0x09B34B90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34A30_game_task.
 */

/* func_09B34A30_game_task (game_task.ovl, ULES01213): three-step state
 * machine on the byte at 0x1D5. Obj is a placeholder class.
 */
#include "unk_objects.h"

#pragma exceptions off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
extern "C" void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern "C" u8 func_08864348(f32, UnkObj_A_80 *, s32);

extern "C" void func_09B34A30_game_task(Unk09AC46B0 *o, s32 arg) {
    u8 m = arg;
    f32 f;

    if (!m) {
        func_09AD8778_game_task(o, 3);
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        if (!m) {
            func_09AC5228_game_task(o, 0x39, 0, 0);
        } else {
            func_09AC5228_game_task(o, 0x54, 0, 0);
        }
        break;
    case 1:
        if (!m) {
            f = 300.0f;
        } else {
            f = 200.0f;
        }
        if (o->unk4B0 != 1.0f && f == 2.0f) {
            f *= o->unk4B0;
        }
        if (func_08864348(f, &o->unk80, 0)) {
            o->unk1D5++;
            o->vfunc_88(0, 0x22, 4);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(0, 0x22, 4);
        }
        break;
    }
}
