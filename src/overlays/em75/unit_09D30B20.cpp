/* unit_09D30B20: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30B20_em75.
 * Same code as func_09D26FB8_em01 (src/overlays/em01/unit_09D26FB8.cpp) with other symbols and constants.
 */
/* func_09D30B20_em75: sets the byte at +0x5F0 to 5 then steps the byte state
 * at +0x1D5 (three states): state 0 clears +0x280, calls
 * func_09AC5228(obj, 0x61, 0, 0) and func_09ABAEF0, sets +0x523, then
 * func_09C97120 with the word at +0x414 plus half the float at +0x9C;
 * state 1 counts down +0x414, then calls func_09AD09E8 and the virtual
 * method at vtable +0x88 with (4, 0x16, 3); state 2 calls that method while
 * the byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AD09E8(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D30B20_em75(Unk089BB69C *obj) {
    obj->unk5F0 = 5;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09ABAEF0(obj);
        obj->unk523 = 1;
        func_09C97120(obj, 1, 0x23, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD09E8(obj);
            obj->vfunc_88(4, 0x16, 3);
        }
        break;
    case 2:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(4, 0x16, 3);
        }
        break;
    }
}
}
