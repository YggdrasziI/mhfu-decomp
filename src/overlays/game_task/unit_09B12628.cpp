/* unit_09B12628: 0x09B12628-0x09B12700, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12628_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B12628_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B64480_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);
void func_09B12628_game_task(Unk09AC46B0 *p);
}

void func_09B12628_game_task(Unk09AC46B0 *p) {
    p->unk4B0 = 1.3f;
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 0;
        p->unk1D5 += 1;
        func_09AC5228_game_task(p, 9, 0, 0);
        break;
    case 1:
        p->unk1D5 += 1;
        func_09B64480_game_task(D_09C18FD0_game_task, p, 0xB);
    case 2:
        if (p->unk637 != 0) {
            if (func_09AD9A10_game_task(p, 0x40, 1) == 1) {
                p->unk414 = 1;
            }
        }
        if (--p->unk414 <= 0) {
            func_09B0FF10_game_task(p);
        }
        break;
    }
}
