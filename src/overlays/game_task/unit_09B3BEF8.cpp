/* unit_09B3BEF8: 0x09B3BEF8-0x09B3C078, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3BEF8_game_task.
 */

/* func_09B3BEF8_game_task: calls func_09AD8778_game_task(obj, 3), then steps
 * the byte state at +0x1D5: state 0 advances, clears the bytes at +0x280 and
 * +0x5F7, calls func_09ABAEF0_game_task(obj) and func_09AC5228_game_task(obj,
 * 0x49, 0, 0), sets the byte at +0x523 to 1 and the byte at +0x5F0 to 50;
 * states 1 and 2 clamp the signed byte at +0x5F0 to at least 5; state 1
 * advances once bit 0 of the halfword at +0xBC is clear, state 2 acts while
 * the byte at +0x6DB is set, both calling the virtual method at vtable +0x88
 * with (4, 6, 3), or (4, 26, 3) when the second argument is non-zero. C++ for
 * the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09B3BEF8_game_task(Unk09AC46B0 *obj, s32 alt) {
    func_09AD8778_game_task(obj, 3);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk5F7 = 0;
        func_09ABAEF0_game_task(obj);
        func_09AC5228_game_task(obj, 0x49, 0, 0);
        obj->unk523 = 1;
        obj->unk5F0 = 50;
        break;
    case 1:
        if (*(s8 *)&obj->unk5F0 < 5) {
            obj->unk5F0 = 5;
        }
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            if (alt == 0) {
                obj->vfunc_88(4, 6, 3);
            } else {
                obj->vfunc_88(4, 0x1A, 3);
            }
        }
        break;
    case 2:
        if (*(s8 *)&obj->unk5F0 < 5) {
            obj->unk5F0 = 5;
        }
        if (obj->unk6DB) {
            if (alt == 0) {
                obj->vfunc_88(4, 6, 3);
            } else {
                obj->vfunc_88(4, 0x1A, 3);
            }
        }
        break;
    }
}
}
