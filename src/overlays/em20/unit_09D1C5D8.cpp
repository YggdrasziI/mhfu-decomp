/* unit_09D1C5D8: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C5D8_em20.
 * Same code as func_09D1A3D0_em01 (src/overlays/em01/unit_09D1A3D0.cpp) with other symbols.
 */
/* func_09D1C5D8_em20: sets +0x4B5 to 1 and +0x4B0 to 1.0f, then for a mode of
 * 0 or 1 calls the virtual method at vtable +0x88 with 2 and 14 or 15. C++ for
 * the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

void func_09D1C5D8_em20(Unk089BBA8C *obj, u8 mode) {
    obj->unk4B5 = 1;
    obj->unk4B0 = 1.0f;
    switch (mode) {
    case 0:
        obj->vfunc_88(2, 14, 0);
        break;
    case 1:
        obj->vfunc_88(2, 15, 0);
        break;
    }
}
}
