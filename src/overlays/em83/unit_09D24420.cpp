/* unit_09D24420: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24420_em83.
 */
/* func_09D24420_em83: a zero byte argument first calls func_09AD8778(obj, 4);
 * sets the byte at +0x5F0 to 5, then steps the byte state at +0x1D5: state 0
 * starts the action (with func_09C97120 and func_09AD7A08 when the argument
 * is 1), state 1 counts down the word at +0x414, state 2 waits for the byte at
 * +0x6DB; both end with the virtual method at vtable +0x88. An argument other
 * than 1 ends with func_09ACD3F0(obj, 2). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09D1E958_em83(Unk089BB4A4 *o, u8 a, u8 b);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);
void func_09AD7A08(Unk09AC46B0 *o, void *p, s32 a);
void func_09AD09E8(Unk09AC46B0 *o);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a1);

void func_09D24420_em83(Unk089BB4A4 *obj, u8 arg) {
    if (arg == 0) {
        func_09AD8778(obj, 4);
    }
    obj->unk5F0 = 5;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09D1E958_em83(obj, 0, 0);
        func_09AC5228(obj, 0x61, 0, 0);
        obj->unk523 = 1;
        func_09ABAEF0(obj);
        if (arg == 1) {
            func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
            func_09AD7A08(obj, (f32 *)&obj->unk200.x, 0);
        }
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD09E8(obj);
            if (arg == 1) {
                obj->vfunc_88(4, 0x1B, 3);
            } else {
                obj->vfunc_88(4, 8, 3);
            }
        }
        break;
    case 2:
        if (obj->unk6DB != 0) {
            if (arg == 1) {
                obj->vfunc_88(4, 0x1B, 3);
            } else {
                obj->vfunc_88(4, 8, 3);
            }
        }
        break;
    }
    if (arg != 1) {
        func_09ACD3F0(obj, 2);
    }
}
}
