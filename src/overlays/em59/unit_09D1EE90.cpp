/* unit_09D1EE90: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EE90_em59.
 * Same code as func_09D1EBF8_em59 (src/overlays/em59/unit_09D1EBF8.cpp) with other symbols and constants.
 */
/* func_09D1EE90_em59: sets the byte at +0x4B6 to 2, calls
 * func_09AD8778(obj, 2), then steps the byte state at +0x1D5: state 0
 * advances, clears the byte at +0x280 and bit 1 of the word at +0x410, and calls
 * func_09AC5228(obj, 0x47, 0, 0) and func_09AC73B0(obj, 1); state 1 calls
 * func_09D1DCE8_em59(obj) and advances once the counter at +0x414 runs out,
 * calling the virtual method at vtable +0x88 with (0, 28, 4); state 2 calls it
 * while the byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
void func_09D1DCE8_em59(Unk089BF0D8 *o);

void func_09D1EE90_em59(Unk089BF0D8 *obj) {
    obj->unk4B6 = 2;
    func_09AD8778(obj, 2);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x47, 0, 0);
        func_09AC73B0(obj, 1);
        break;
    case 1:
        func_09D1DCE8_em59(obj);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0x1C, 4);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x1C, 4);
        }
        break;
    }
}
}
