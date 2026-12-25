/* unit_09D23B78: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23B78_em83.
 * Same code as func_09D23EF0_em21 (src/overlays/em21/unit_09D23EF0.cpp) with other symbols.
 */
/* func_09D23B78_em83: calls func_09AD8778(obj, 4), then steps the byte state
 * at +0x1D5. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09D1E958_em83(Unk089BB4A4 *o, u8 a1, u8 a2);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a);

void func_09D23B78_em83(Unk089BB4A4 *obj) {
    func_09AD8778(obj, 4);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x4B, 0, 0);
        func_09D1E958_em83(obj, 0, 0);
        func_09ABAEF0(obj);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x80, 0, 0);
        }
        break;
    case 2:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x8A, 0, 0);
        }
        break;
    case 3:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(4, 0x15, 3);
        }
        func_09ACD3F0(obj, 2);
        break;
    case 4:
        func_09ACD3F0(obj, 2);
        if (obj->unk6DB) {
            obj->vfunc_88(4, 0x15, 3);
        }
        break;
    }
}
}
