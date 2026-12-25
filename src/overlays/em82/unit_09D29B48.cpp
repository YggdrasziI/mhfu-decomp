/* unit_09D29B48: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29B48_em82.
 * Same code as func_09D29170_em20 (src/overlays/em20/unit_09D29170.cpp) with other symbols.
 */
/* func_09D29B48_em82: sets the byte at +0x4B5 to 1, then calls the virtual
 * method at vtable +0x88 with (0, 1, 0) or (2, 2, 0) by the byte at +0x280. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09D29B48_em82(Unk089BB5A0 *obj) {
    obj->unk4B5 = 1;
    if (obj->unk280 == 0) {
        obj->vfunc_88(0, 1, 0);
    } else {
        obj->vfunc_88(2, 2, 0);
    }
}
}
