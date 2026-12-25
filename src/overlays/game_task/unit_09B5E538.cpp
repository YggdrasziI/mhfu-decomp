/* unit_09B5E538: 0x09B5E538-0x09B5E620, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5E538_game_task.
 */

/* func_09B5E538_game_task: sets a group of state fields, clears bit 0 of the
 * word at +0x410, then steps the byte state at +0x1D5. State 0 advances,
 * clears +0x280 and calls func_09AC5228_game_task(obj, 0x16, 0, 0). State 1
 * advances and calls its virtual method at vtable +0x88 with (2, 1, 4) unless
 * bit 0 of the halfword at +0xBC is set. State 2 makes the same virtual call
 * while the byte at +0x6DB is set. C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09B5E538_game_task(Unk09AC46B0 *obj) {
    obj->unk613 = 1;
    obj->unk2BA = 2;
    obj->unk4C0 = 2;
    obj->unk523 = 1;
    obj->unk575 = 2;
    obj->unk276 = 2;
    obj->unk410 &= ~1;
    obj->unk35E = 5;
    obj->unk4B4 = 5;
    switch (obj->unk1D5) {
    case 0:
        obj->unk280 = 0;
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x16, 0, 0);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            obj->vfunc_88(2, 1, 4);
        }
        break;
    case 2:
        if ((obj->unk6DB != 0) == 1) {
            obj->vfunc_88(2, 1, 4);
        }
        break;
    }
}
}
