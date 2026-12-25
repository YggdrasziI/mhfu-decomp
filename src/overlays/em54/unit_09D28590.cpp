/* unit_09D28590: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28590_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D28590_em54(Unk089BECA0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x49, 0, 0);
        if (obj->unk1E8 == 0x40 || obj->unk1E8 == 0x41) {
            func_09C97120(obj, 1, 0x25, 270.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
        } else {
            func_09C97120(obj, 1, 0x25, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
        }
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09AC5228(obj, 0x42, 0, 0x18);
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x43, 0, 0);
        }
        break;
    case 3:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        obj->vfunc_88(0, 0x18, 4);
        break;
    case 4:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0x18, 4);
        }
        break;
    }
}
}
