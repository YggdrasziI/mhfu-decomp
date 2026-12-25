/* unit_09D30408: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30408_em75.
 * Same code as func_09D26878_em01 (src/overlays/em01/unit_09D26878.cpp) with other symbols.
 */
/* func_09D30408_em75: sets the byte at +0x5F0 to 5, calls
 * func_09AD8778(obj, 4), then steps the byte state at +0x1D5: state 0
 * advances, clears the byte at +0x280, calls func_09AC5228(obj, 0x61, 0, 0)
 * and func_09ABAEF0(obj) and sets the byte at +0x523; state 1 counts down the
 * word at +0x414 and, when it reaches zero, advances, calls func_09AD09E8(obj)
 * and the virtual method at vtable +0x88 with (4, 0x11, 3); state 2 calls it
 * while the byte at +0x6DB is set. Ends with func_09ACD3F0(obj, 2).
 * C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD09E8(Unk09AC46B0 *o);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a1);

void func_09D30408_em75(Unk089BB69C *obj) {
    obj->unk5F0 = 5;
    func_09AD8778(obj, 4);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09ABAEF0(obj);
        obj->unk523 = 1;
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD09E8(obj);
            obj->vfunc_88(4, 0x11, 3);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(4, 0x11, 3);
        }
        break;
    }
    func_09ACD3F0(obj, 2);
}
}
