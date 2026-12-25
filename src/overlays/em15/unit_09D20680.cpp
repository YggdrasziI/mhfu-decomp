/* unit_09D20680: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20680_em15.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

/* State machine on the byte at +0x1D5. C++ for the virtual call. */
void func_09D20680_em15(Unk089BBC84 *obj) {
    obj->unk4B4 = 5;
    obj->unk35E = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 1, 0, 0);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(3, 0xD, 1);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(3, 0xD, 1);
        }
        break;
    }
}
}
