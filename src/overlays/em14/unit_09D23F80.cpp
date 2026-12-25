/* func_09D23F80_em14: steps the byte state at +0x1D5. C++ for the virtual
 * call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD09E8(Unk09AC46B0 *o);

void func_09D23F80_em14(Unk089BBD80 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 4;
        obj->unk410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x69, 0, 0);
        obj->unk523 = 1;
        break;
    case 1:
        if (obj->unk80.unk10[0].unk2E != 0) {
            obj->unk280 = 4;
        } else {
            obj->unk280 = 0;
        }
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk280 = 0;
            func_09AC5228(obj, 0x60, 0, 0);
            obj->unk77A = 0xD0;
            func_09AD09E8(obj);
            obj->unk1D5++;
        }
        break;
    case 2:
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AC5228(obj, 0x60, 0, 0);
        }
        if (--obj->unk77A <= 0) {
            obj->unk1D5++;
            obj->unk523 = 0;
            obj->vfunc_88(2, 0x17, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(2, 0x17, 4);
        }
        if ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AC5228(obj, 0x60, 0, 0);
        }
        break;
    }
}
}
