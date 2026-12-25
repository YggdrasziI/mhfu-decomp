/* unit_09B3BA50: 0x09B3BA50-0x09B3BAE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3BA50_game_task.
 */
#include "unk_objects.h"

/* func_09B3BA50_game_task: steps the byte state at +0x1D5: state 0 advances,
 * clears +0x280, calls func_09AC5228_game_task(obj, 0x3D, 0, 0) then
 * func_09ABAEF0_game_task(obj); state 1, once bit 0 of the halfword at +0xBC
 * is clear, advances and calls func_09B31A10_game_task(obj, 0, 0). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09ABAEF0_game_task(UnkObj_A *o);
extern void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09B3BA50_game_task(Unk09AC46B0 *obj);
}

void func_09B3BA50_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x3D, 0, 0);
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if ((u8) ((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09B31A10_game_task(obj, 0, 0);
        }
        break;
    }
}
