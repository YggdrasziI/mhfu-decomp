/* unit_09D1F2C8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F2C8_em83.
 * Same code as func_09D1EF58_em21 (src/overlays/em21/unit_09D1EF58.cpp) with other symbols.
 */
/* func_09D1F2C8_em83: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09D1E958_em83(Unk089BB4A4 *o, u8 a, u8 b);

void func_09D1F2C8_em83(Unk089BB4A4 *obj) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09D1E958_em83(obj, 0, 1);
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x26, 0, 0);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xD, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0xD, 4);
        }
        break;
    }
}
}
