/* unit_09ADD560: 0x09ADD560-0x09ADD620, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD560_game_task.
 */

/* func_09ADD560_game_task: calls func_09AD8778_game_task(obj, 4), then steps
 * the byte state at +0x1D5: state 0 advances and runs a set-up sequence
 * (sets the byte at +0x523); state 1 calls func_09ACD3F0_game_task(obj, 2),
 * counts down the word at +0x414 and, when it reaches zero, advances the
 * state and calls its virtual method at vtable +0x88 with (0, 10, 4).
 * C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACC728_game_task(Unk09AC46B0 *o);
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09ACD3F0_game_task(Unk09AC46B0 *o, s32 a1);

void func_09ADD560_game_task(Unk09AC46B0 *obj) {
    func_09AD8778_game_task(obj, 4);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x44, 0, 0);
        func_09ACC728_game_task(obj);
        obj->unk523 = 1;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        func_09ACD3F0_game_task(obj, 2);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 10, 4);
        }
        break;
    }
}
}
