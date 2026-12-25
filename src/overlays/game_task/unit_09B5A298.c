/* unit_09B5A298: 0x09B5A298-0x09B5A3A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A298_game_task.
 */
#include "unk_objects.h"

/* func_09B5A298_game_task: calls func_09AD8778_game_task(obj, 4), then steps
 * the byte state at +0x1D5 (states 0-2) with the timer at +0x414. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern void func_09AD8778_game_task(UnkObj_A *, u8);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09B58560_game_task(Unk09AC46B0 *);

void func_09B5A298_game_task(Unk09AC46B0 *p, s32 flag) {
    func_09AD8778_game_task((UnkObj_A *)p, 4);
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        if ((u8)flag == 0) {
            p->unk414 = 0x96;
        } else {
            p->unk414 = 0xF0;
        }
        func_09AC5228_game_task((UnkObj_A *)p, 0x15, 0, 0);
        break;
    case 1:
        if (--p->unk414 <= 0) {
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0xB, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(90.0f, &p->unk80, 0) != 0) {
            (p->unk1D5)++;
            func_09B58560_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
