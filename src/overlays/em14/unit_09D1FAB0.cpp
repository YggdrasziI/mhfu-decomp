/* unit_09D1FAB0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FAB0_em14.
 * Same code as func_09D1E3D8_em21 (src/overlays/em21/unit_09D1E3D8.cpp) with other symbols:
 * sets the float at +0x4B0 to 1.0f, the byte at +0x280 to 0, clears bit 1 of
 * the word at +0x410, sets the byte at +0x4B5 and tail-calls virtual slot 0x88
 * with (0, 1, 0). C++ for the virtual call.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09D1FAB0_em14(Unk089BBD80 *obj)
{
    obj->unk4B0 = 1.0f;
    obj->unk280 = 0;
    obj->unk410 &= ~2;
    obj->unk4B5 = 1;
    obj->vfunc_88(0, 1, 0);
}
}
