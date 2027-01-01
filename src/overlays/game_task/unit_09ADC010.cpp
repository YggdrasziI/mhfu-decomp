/* unit_09ADC010: 0x09ADC010-0x09ADC050, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC010_game_task.
 */
#include "unk_objects.h"

/* func_09ADC010_game_task: sets the float at +0x4B0 to 1.0f, clears the
 * byte at +0x280 and bit 1 of the word at +0x410, sets the byte at +0x4B5,
 * then tail-calls its virtual method at vtable +0x88 with (0, 1, 0).
 * C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
void func_09ADC010_game_task(Unk09AC46B0 *obj) {
    obj->unk4B0 = 1.0f;
    *((u8 *)&obj->unk280) = 0;
    obj->unk410 &= ~2;
    *((u8 *)&obj->unk4B5) = 1;
    obj->vfunc_88(0, 1, 0);
}
}
