/* unit_09D22B98: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22B98_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D22B98_em59(Unk089BF0D8 *obj, u8 arg) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x49, 0, 0);
        switch (arg) {
        case 1:
            func_09C97120(obj, 1, 0x25, 150.0f, 3.5f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
            break;
        }
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            if (arg != 1) {
                obj->unk414 = 240;
            }
            func_09AC5228(obj, 0x42, 0, 0x18);
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x43, 0, 0);
        }
        break;
    case 3:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            switch (arg) {
            case 0:
            default:
                obj->unk1D5++;
                obj->vfunc_88(0, 4, 4);
                break;
            case 1:
                obj->unk1D5++;
                obj->vfunc_88(0, 0x20, 4);
                break;
            }
        }
        break;
    case 4:
        if (obj->unk6DB != 0) {
            switch (arg) {
            case 0:
            default:
                obj->vfunc_88(0, 4, 4);
                break;
            case 1:
                obj->vfunc_88(0, 0x20, 4);
                break;
            }
        }
        break;
    }
}
}
