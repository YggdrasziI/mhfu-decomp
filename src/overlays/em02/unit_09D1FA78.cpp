/* unit_09D1FA78: module em02 (ULES01213)
 * Bounds (hypothesis): two functions, func_09D1FA78_em02 and func_09D1FAA0_em02.
 */
/* func_09D1FA78_em02: sets +0x4B5 to 1 and +0x4B0 to 1.0f, then calls the
 * virtual method at vtable +0x88 with (0, 1, 0).
 * func_09D1FAA0_em02: same flags; for a mode of 0 calls it with (2, 2, 0).
 * C++ for the virtual calls. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

void func_09D1FA78_em02(Unk089BE6B0 *obj) {
    obj->unk4B5 = 1;
    obj->unk4B0 = 1.0f;
    obj->vfunc_88(0, 1, 0);
}

void func_09D1FAA0_em02(Unk089BE6B0 *obj, s32 mode) {
    obj->unk4B5 = 1;
    obj->unk4B0 = 1.0f;
    switch ((u8)mode) {
    case 0:
        obj->vfunc_88(2, 2, 0);
        break;
    }
}
}
