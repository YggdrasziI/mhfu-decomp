/* unit_09D26158: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26158_em75.
 */
/* C++ for the virtual call at vtable +0x88. */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {

void func_09D26158_em75(Unk089BB69C *obj, s16 mode, s32) {
    obj->unk4B5 = 1;
    if (obj->unk280 == 0) {
        switch (mode) {
        case 2:
            obj->vfunc_88(0, 2, 0);
            break;
        case 1:
            obj->vfunc_88(0, 3, 0);
            break;
        default:
            obj->vfunc_88(0, 1, 0);
            break;
        }
    } else {
        obj->vfunc_88(2, 2, 0);
    }
}
}
