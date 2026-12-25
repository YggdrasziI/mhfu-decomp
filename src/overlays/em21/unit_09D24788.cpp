/* func_09D24788_em21: sets the byte at +0x5F0 to 5 then steps the byte state
 * at +0x1D5 (three states); a zero byte argument first calls
 * func_09AD8778(obj, 4), an argument other than 1 ends with
 * func_09ACD3F0(obj, 2). State 0 resets the mode (func_09D1E460_em21),
 * calls func_09AC5228(obj, 0x61, 0, 0) and func_09ABAEF0 and, for argument 1,
 * func_09C97120; state 1 counts down +0x414 then calls func_09AD09E8 and the
 * virtual method at vtable +0x88; state 2 calls that method while the byte
 * at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a1);
void func_09D1E460_em21(Unk089BB990 *o, u8 a, u8 b);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AD09E8(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D24788_em21(Unk089BB990 *obj, u8 arg) {
    if (arg == 0) {
        func_09AD8778(obj, 4);
    }
    obj->unk5F0 = 5;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09D1E460_em21(obj, 0, 0);
        func_09AC5228(obj, 0x61, 0, 0);
        obj->unk523 = 1;
        func_09ABAEF0(obj);
        if (arg == 1) {
            func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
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
