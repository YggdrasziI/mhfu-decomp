/* unit_09D1B0F0: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B0F0_em55.
 * Same code as func_09D1EC00_em07 (src/overlays/em07/unit_09D1EC00.cpp) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D1B0F0_em55: sets the float at +0x4B0 to 1.0f, clears bit 1 of the
 * word at +0x410, sets the byte at +0x4B5, then toggles the byte at +0x280
 * and calls its virtual method at vtable +0x88 with (0, 2, 0) when it was 0,
 * (0, 1, 0) otherwise. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
void func_09D1B0F0_em55(Unk09AC46B0 *obj) {
    obj->unk4B0 = 1.0f;
    obj->unk410 &= ~2;
    *((u8 *)&obj->unk4B5) = 1;
    if (obj->unk280 == 0) {
        obj->unk280 = 0;
        obj->vfunc_88(0, 2, 0);
    } else {
        obj->unk280 = 1;
        obj->vfunc_88(0, 1, 0);
    }
}
}
