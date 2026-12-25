/* unit_09B0A530: 0x09B0A530-0x09B0A5E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0A530_game_task.
 */

/* func_09B0A530_game_task: calls func_09AD8778_game_task(obj, 4), then steps
 * the byte state at +0x1D5 (states 0-1), then func_09ACD3F0_game_task(obj, 2).
 * C++ for the virtual call at vtable +0x88. */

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

void func_09B0A530_game_task(Unk09AC46B0 *obj) {
    func_09AD8778_game_task(obj, 4);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x2F, 0, 0);
        func_09ACC728_game_task(obj);
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0xB, 4);
        }
        break;
    }
    func_09ACD3F0_game_task(obj, 2);
}
}
