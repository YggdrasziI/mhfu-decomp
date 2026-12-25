/* unit_09B5A3A0: 0x09B5A3A0-0x09B5A4E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A3A0_game_task.
 */

/* func_09B5A3A0_game_task: calls func_09AD8778_game_task(obj, 4), then steps
 * the byte state at +0x1D5: state 0 advances, calls
 * func_09AC5228_game_task(obj, 0xB, 0, 0), sets the byte at +0x523 and calls
 * func_09ABAEF0_game_task; state 1 advances with
 * func_09AC5228_game_task(obj, 0x16, 0, 0) once func_08864408(90.0f,
 * obj + 0x80, 0) is nonzero; state 2 calls func_09ACD3F0_game_task(obj, 2),
 * counts down the word at +0x414 and, once spent, advances and calls the
 * virtual method at vtable +0x88 with (2, 14, 4); state 3 calls it while the
 * byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09ACD3F0_game_task(Unk09AC46B0 *o, s32 a1);
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
u8 func_08864408(f32, UnkObj_A_80 *, s32);

void func_09B5A3A0_game_task(Unk09AC46B0 *obj) {
    func_09AD8778_game_task(obj, 4);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0xB, 0, 0);
        obj->unk523 = 1;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (func_08864408(90.0f, &obj->unk80, 0) != 0) {
            obj->unk1D5++;
            func_09AC5228_game_task(obj, 0x16, 0, 0);
        }
        break;
    case 2:
        func_09ACD3F0_game_task(obj, 2);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(2, 0xE, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(2, 0xE, 4);
        }
        break;
    }
}
}
