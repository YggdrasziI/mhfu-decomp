/* unit_09B1FB48: 0x09B1FB48-0x09B1FC60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1FB48_game_task.
 */

/* func_09B1FB48_game_task: calls func_09AD8778_game_task(obj, 3), then steps
 * the byte state at +0x1D5: state 0 advances, clears the byte at +0x280 and
 * bit 1 of the word at +0x410, and calls func_09AC5228_game_task(obj, 0x37,
 * 0, 0), func_09AC7378_game_task(obj, 1) and func_09AC73B0_game_task(obj, 1);
 * state 1 advances once func_08864408(476.0, obj + 0x80, 0) is non-zero and
 * calls the virtual method at vtable +0x88 with (0, 22, 4); state 2 calls it
 * while the byte at +0x6DB is set (compared as (b != 0) == 1). C++ for the
 * virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC7378_game_task(Unk09AC46B0 *o, s32 i);
void func_09AC73B0_game_task(Unk09AC46B0 *o, s32 i);
u8 func_08864408(float, UnkObj_A_80 *, s32);

void func_09B1FB48_game_task(Unk09AC46B0 *obj) {
    func_09AD8778_game_task(obj, 3);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228_game_task(obj, 0x37, 0, 0);
        func_09AC7378_game_task(obj, 1);
        func_09AC73B0_game_task(obj, 1);
        break;
    case 1:
        if (func_08864408(476.0f, &obj->unk80, 0)) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0x16, 4);
        }
        break;
    case 2:
        if ((obj->unk6DB != 0) == 1) {
            obj->vfunc_88(0, 0x16, 4);
        }
        break;
    }
}
}
