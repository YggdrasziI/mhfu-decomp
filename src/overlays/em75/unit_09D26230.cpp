/* unit_09D26230: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26230_em75.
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

void func_09D26230_em75(Unk089BB69C *obj, u8 mode) {
    obj->unk4B5 = 1;
    obj->unk4B0 = 1.0f;
    switch (mode) {
    case 0:
        obj->vfunc_88(2, 0xE, 0);
        break;
    case 1:
        obj->vfunc_88(2, 0xF, 0);
        break;
    case 2:
        obj->vfunc_88(2, 6, 0);
        break;
    }
}
}
