/* unit_09D30990: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30990_em75.
 * Same code as func_09D26CF0_em20 (src/overlays/em20/unit_09D26CF0.cpp) with other symbols and constants.
 */
/* func_09D30990_em75: steps the byte state at +0x1D5 (five states):
 * state 0 clears +0x280 and bit 1 of +0x410, calls func_09ABAEF0 and
 * func_09AC5228(obj, 0x45, 0, 0), then func_09C97120 with the word at +0x414
 * plus half the float at +0x9C; states 1 and 3 wait for bit 0 of the
 * halfword at +0xBC to clear; state 2 counts down +0x414; states 3 and 4
 * call the virtual method at vtable +0x88 with (0, 0x17, 4). C++ for the
 * virtual call. */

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

void func_09D30990_em75(Unk089BB69C *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x45, 0, 0);
        func_09C97120(obj, 1, 0x23, 150.0f, 3.0f, (s32)(obj->unk414 + obj->unk80.unk10[0].unkC / 2.0f));
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09AC5228(obj, 0x46, 0, 0);
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        obj->vfunc_88(0, 0x17, 4);
        break;
    case 4:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    }
}
}
