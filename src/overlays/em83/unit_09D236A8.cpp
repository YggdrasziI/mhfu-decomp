/* unit_09D236A8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D236A8_em83.
 * Close to func_09D23A48_em21 (src/overlays/em21/unit_09D23A48.cpp).
 */
/* func_09D236A8_em83: steps the byte state at +0x1D5 (six states),
 * choosing animation ids for func_09AC5228 from the low bit of the
 * halfword argument; arguments 2 and 3 take the timed paths (word at +0x414),
 * the others wait for bit 0 of the halfword at +0xBC to clear. C++ for the
 * virtual call at vtable +0x88. */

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
void func_09D1E850_em83(Unk089BB4A4 *o, s32 a1);
void func_09AD7A08(Unk09AC46B0 *o, void *p, s32 a);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D236A8_em83(Unk089BB4A4 *obj, s16 arg) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, (s16)((arg & 1) == 0 ? 0x4A : 0x45), 0, 0);
        switch (arg) {
        case 2:
        case 3:
            func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
            func_09AD7A08(obj, (char *)&obj->unk200, 0);
            break;
        default:
            obj->unk414 = 3;
            break;
        }
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09AC5228(obj, (s16)((arg & 1) == 0 ? 0x4B : 0x46), 0, 0);
        obj->unk1D7 = 0;
        break;
    case 2:
        switch (arg) {
        case 2:
        case 3:
            if (--obj->unk414 <= 0) {
                obj->unk1D7 = 1;
            }
            break;
        default:
            if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
                if (--obj->unk414 <= 0) {
                    obj->unk1D7 = 1;
                }
            }
            break;
        }
        if (obj->unk1D7 != 0) {
            obj->unk1D5++;
            func_09AC5228(obj, (s16)((arg & 1) == 0 ? 0x80 : 0x81), 0, 0);
        }
        break;
    case 3:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        obj->unk414 = 0;
        func_09AC5228(obj, (s16)((arg & 1) == 0 ? 0x7C : 0x47), 0, 0);
        break;
    case 4:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk460 = obj->unk298;
        obj->unk461 = obj->unk299;
        switch (arg) {
        case 2:
        case 3:
            obj->unk1D5++;
            obj->vfunc_88(0, 0x16, 4);
            break;
        default:
            func_09D1E850_em83(obj, 0);
            break;
        }
        break;
    case 5:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0x16, 4);
        }
        break;
    }
}
}
