/* unit_09D1A318: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A318_em21.
 */
/* func_09D1A318_em21 (em21.ovl, ULES01213)
 * Calls func_09D1A200_em21, sets the byte at +0x280 to 4 and calls the
 * virtual method at vtable +0x88 with (2, 0, 0). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09D1A200_em21(Unk089BB990 *o);

void func_09D1A318_em21(Unk089BB990 *obj, s32 arg1) {
    func_09D1A200_em21(obj);
    obj->unk280 = 4;
    obj->vfunc_88(2, 0, 0);
}
}
