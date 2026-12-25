/* unit_09D22220: module em21 (ULES01213)
 * Bounds (hypothesis): two functions, func_09D22220_em21 and func_09D22240_em21.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22220_em21: tail-calls its virtual method at vtable +0x88 with (2, 0, 4).
 * func_09D22240_em21: steps the byte state at +0x1D5 (four states), playing
 * animations through func_09AC5228 while bit 0 of the halfword at +0xBC is clear.
 * C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09D1E3D8_em21(Unk089BB990 *o);
void func_09D1E460_em21(Unk089BB990 *o, u8 a, u8 b);

void func_09D22220_em21(Unk089BB990 *obj) {
    obj->vfunc_88(2, 0, 4);
}

void func_09D22240_em21(Unk089BB990 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228(obj, 0x4B, 0, 0);
        func_09D1E460_em21(obj, 0, 0);
        obj->unk523 = 1;
        obj->unk5F0 = 0;
        obj->unk5F1 = 0;
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09AC5228(obj, 0x80, 0, 0);
        break;
    case 2:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09AC5228(obj, 0x7C, 0, 0);
        break;
    case 3:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        obj->unk1D5++;
        func_09D1E3D8_em21(obj);
        break;
    }
}
}
