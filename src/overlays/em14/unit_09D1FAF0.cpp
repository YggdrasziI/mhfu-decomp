/* unit_09D1FAF0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FAF0_em14, without a label in
 * the disassembly (sized in symbol_addrs.em14.txt).
 * Same code as func_09D1E418_em21 (src/overlays/em21/unit_09D1E418.cpp) with
 * other symbols: as func_09D1FAB0_em14 with +0x280 = 4 and (2, 1, 0).
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09D1FAF0_em14(Unk089BBD80 *obj)
{
    obj->unk4B0 = 1.0f;
    obj->unk280 = 4;
    obj->unk410 &= ~2;
    obj->unk4B5 = 1;
    obj->vfunc_88(2, 1, 0);
}
}
