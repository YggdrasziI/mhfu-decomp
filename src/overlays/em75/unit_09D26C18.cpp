/* unit_09D26C18: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26C18_em75.
 * Same code as func_09AEA600_game_task (src/overlays/game_task/unit_09AEA600.cpp) with other symbols and constants.
 */
/* func_09D26C18_em75: calls func_09AD8778(obj, 3), then steps
 * the byte state at +0x1D5: state 0 advances, clears the byte at +0x280 and
 * bit 1 of the word at +0x410, and calls func_09AC5228(obj, 0x3A,
 * 0, 0), func_09AC7378(obj, 1) and func_09AC73B0(obj, 1);
 * state 1 advances once func_08864348(200.0, obj + 0x80, 0) is non-zero and
 * calls the virtual method at vtable +0x88 with (0, 11, 4); state 2 calls it
 * while the byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC7378(Unk09AC46B0 *o, s32 i);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
u8 func_08864348(float, UnkObj_A_80 *, s32);

void func_09D26C18_em75(Unk089BB69C *obj) {
    func_09AD8778(obj, 3);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x3A, 0, 0);
        func_09AC7378(obj, 1);
        func_09AC73B0(obj, 1);
        break;
    case 1:
        if (func_08864348(200.0f, &obj->unk80, 0)) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xB, 4);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0xB, 4);
        }
        break;
    }
}
}
