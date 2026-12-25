/* unit_09D1A318: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A318_em83.
 * Same code as func_09D1A318_em21 (src/overlays/em21/unit_09D1A318.cpp) with other symbols.
 */
/* func_09D1A318_em83 (em21.ovl, ULES01213)
 * Calls func_09D1A200_em83, sets the byte at +0x280 to 4 and calls the
 * virtual method at vtable +0x88 with (2, 0, 0). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09D1A200_em83(Unk089BB4A4 *o, s32 a);

void func_09D1A318_em83(Unk089BB4A4 *obj, s32 arg1) {
    func_09D1A200_em83(obj, arg1);
    obj->unk280 = 4;
    obj->vfunc_88(2, 0, 0);
}
}
