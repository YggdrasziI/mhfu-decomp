/* unit_09D1E3D8: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E3D8_em21.
 * Same code as func_09ADC010_game_task (src/overlays/game_task/unit_09ADC010.cpp) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E3D8_em21: sets the float at +0x4B0 to 1.0f, clears the
 * byte at +0x280 and bit 1 of the word at +0x410, sets the byte at +0x4B5,
 * then tail-calls its virtual method at vtable +0x88 with (0, 1, 0).
 * C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
void func_09D1E3D8_em21(Unk089BB990 *obj) {
    obj->unk4B0 = 1.0f;
    *((u8 *)&obj->unk280) = 0;
    obj->unk410 &= ~2;
    *((u8 *)&obj->unk4B5) = 1;
    obj->vfunc_88(0, 1, 0);
}
}
