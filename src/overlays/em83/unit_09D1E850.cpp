/* unit_09D1E850: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E850_em83.
 */
/* func_09D1E850_em83: sets the float at +0x4B0 to 1.0 and the byte at +0x4B5
 * to 1, clears bit 1 of the flags at +0x410, then for arg1 0 or 1 stores it
 * in the byte at +0x280 and calls the virtual method at vtable +0x88 with
 * (0, 1, 0) or (0, 3, 0). C++ for the virtual calls. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09D1E850_em83(Unk089BB4A4 *obj, s32 arg1) {
    obj->unk4B0 = 1.0f;
    obj->unk410 &= ~2;
    obj->unk4B5 = 1;
    switch (arg1) {
    case 0:
        obj->unk280 = 0;
        obj->vfunc_88(0, 1, 0);
        break;
    case 1:
        obj->unk280 = 1;
        obj->vfunc_88(0, 3, 0);
        break;
    }
}
}
