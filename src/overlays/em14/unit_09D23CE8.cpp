/* func_09D23CE8_em14: steps the byte state at +0x1D5 (five states),
 * choosing animation ids for func_09AC5228 from the low bit of the byte
 * argument. C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09D1FAB0_em14(Unk089BBD80 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D23CE8_em14(Unk089BBD80 *obj, u8 arg) {
    u8 st = obj->unk1D5;

    switch (st) {
    case 0:
        obj->unk1D5 = st + 1;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09ABAEF0(obj);
        if ((arg & 1) == 0) {
            func_09AC5228(obj, 0x45, 0, 0);
        } else {
            func_09AC5228(obj, 0x4A, 0, 0);
        }
        switch (arg) {
        case 2:
        case 3:
            func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
            break;
        }
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5 = st + 1;
        if ((arg & 1) == 0) {
            func_09AC5228(obj, 0x46, 0, 0);
        } else {
            func_09AC5228(obj, 0x4B, 0, 0);
        }
        switch (arg) {
        case 2:
        case 3:
            break;
        default:
            obj->unk414 = 120;
            break;
        }
        break;
    case 2:
        if (--obj->unk414 > 0) {
            break;
        }
        obj->unk1D5++;
        if ((arg & 1) == 0) {
            func_09AC5228(obj, 0x47, 0, 0);
        } else {
            func_09AC5228(obj, 0x48, 0, 0);
        }
        break;
    case 3:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk460 = obj->unk298;
        obj->unk461 = obj->unk299;
        switch (arg) {
        case 0:
        case 1:
        default:
            func_09D1FAB0_em14(obj);
            break;
        case 2:
        case 3:
            obj->unk1D5++;
            obj->vfunc_88(0, 0x23, 4);
            break;
        }
        break;
    case 4:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0x23, 4);
        }
        break;
    }
}
}
