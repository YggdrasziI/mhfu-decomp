/* unit_09D1A350: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A350_em01.
 */
/* C++ for the virtual call at vtable +0x88. */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

void func_09D1A350_em01(Unk089BBE7C *obj, s16 mode, s32) {
    obj->unk4B5 = 1;
    if (obj->unk280 == 0) {
        if (mode == 1) {
            obj->vfunc_88(0, 0x11, 0);
        } else {
            obj->vfunc_88(0, 1, 0);
        }
    } else {
        obj->vfunc_88(2, 2, 0);
    }
}
}
