/* unit_09B1A080: 0x09B1A080-0x09B1A158, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1A080_game_task.
 */

/* func_09B1A080_game_task: steps the byte state at +0x1D5; state 0 clears
 * +0x280 and calls func_09AC5228_game_task(obj, 0x2F, 0, 0) then
 * func_09ABAEF0_game_task; state 1 counts the word at +0x414 down and calls
 * the virtual method at vtable +0x88 with (0, 10, 4); state 2 calls it when
 * the byte at +0x6DB is set. Always ends with func_09ACD3F0_game_task(obj, 2).
 * C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09ACD3F0_game_task(Unk09AC46B0 *o, s32 a1);

void func_09B1A080_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x2F, 0, 0);
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 10, 4);
        }
        break;
    case 2:
        if (obj->unk6DB != 0) {
            obj->vfunc_88(0, 10, 4);
        }
        break;
    }
    func_09ACD3F0_game_task(obj, 2);
}
}
