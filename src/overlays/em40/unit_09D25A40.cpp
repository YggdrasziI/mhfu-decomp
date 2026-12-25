/* unit_09D25A40: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25A40_em40.
 * Same code as func_09D265A8_em20 (src/overlays/em20/unit_09D265A8.cpp) with other symbols.
 */
/* func_09D25A40_em40: sets 0x5F0 to 5, calls func_09AD8778(o, 4), then a
 * three-step state routine on the byte at 0x1D5; ends with func_09ACD3F0(o, 2).
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD09E8(Unk09AC46B0 *o);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a1);

void func_09D25A40_em40(Unk089BB798 *o) {
    o->unk5F0 = 5;
    func_09AD8778(o, 4);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228(o, 0x61, 0, 0);
        o->unk523 = 1;
        func_09ABAEF0(o);
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AD09E8(o);
            o->vfunc_88(4, 0x11, 3);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(4, 0x11, 3);
        }
        break;
    }
    func_09ACD3F0(o, 2);
}
}
