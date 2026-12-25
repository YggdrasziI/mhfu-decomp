/* unit_09D302E0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D302E0_em75.
 * Same code as func_09D26750_em01 (src/overlays/em01/unit_09D26750.cpp) with other symbols.
 */
/* func_09D302E0_em75: three-step state routine on the byte at 0x1D5.
 * C++ for the virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09D302E0_em75(Unk089BB69C *o) {
    o->unk5F0 = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228(o, 0x60, 0, 0);
        o->unk523 = 1;
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AC5228(o, 0x60, 0, 0);
        }
        if (--o->unk77A <= 0) {
            o->unk1D5++;
            o->vfunc_88(2, 0x17, 4);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(2, 0x17, 4);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AC5228(o, 0x60, 0, 0);
        }
        break;
    }
}
}
