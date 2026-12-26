/* func_09D24770_em14: steps the byte state at +0x1D5 (four states);
 * a zero byte argument first calls func_09AD8778(obj, 4), an argument other
 * than 1 ends with func_09ACD3F0(obj, 2). C++ for the virtual call at
 * vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a1);
void func_09AD09E8(Unk09AC46B0 *o);
u8 func_09D1F9A8_em14(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D24770_em14(Unk089BBD80 *obj, u8 arg) {
    if (arg == 0) {
        func_09AD8778(obj, 4);
    }
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        if (func_09D1F9A8_em14(obj) == 1) {
            obj->unk280 = 0;
            obj->unk1D5++;
            func_09AC5228(obj, 0x61, 0, 0);
            if (arg == 1) {
                func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
            }
        } else {
            obj->unk280 = 4;
            if (obj->unk324[0] != 0x451) {
                func_09AC5228(obj, 0x69, 0, 0);
            }
        }
        obj->unk410 &= ~2;
        func_09ABAEF0(obj);
        obj->unk523 = 1;
        break;
    case 1:
        if (obj->unk80.unk10[0].unk2E != 0) {
            obj->unk280 = 4;
        } else {
            obj->unk280 = 0;
        }
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk280 = 0;
        obj->unk1D5++;
        func_09AC5228(obj, 0x61, 0, 0);
        if (arg == 1) {
            func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD09E8(obj);
            if (arg != 1) {
                obj->vfunc_88(4, 0x11, 3);
            } else {
                obj->vfunc_88(4, 0x17, 3);
            }
        }
        break;
    case 3:
        if (obj->unk6DB != 0) {
            switch (arg) {
            case 0:
            default:
                obj->vfunc_88(4, 0x11, 3);
                break;
            case 1:
                obj->vfunc_88(4, 0x17, 3);
                break;
            }
        }
        break;
    }
    if (arg != 1) {
        func_09ACD3F0(obj, 2);
    }
}
}
