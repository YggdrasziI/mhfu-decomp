/* unit_09B19670: 0x09B19670-0x09B19740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19670_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B19670_game_task: two-state step on the byte at +0x1D5 (init,
 * then keyed run until the animation ends). Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09B19670_game_task(Unk09AC46B0 *p);
}

void func_09B19670_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x16, 0, 0);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 40.0f)) {
            func_09B64778_game_task(D_09C18FD0_game_task, p, 0xC);
        }
        if (p->unk637 != 0) {
            func_09AD9B50_game_task(p, 0x80, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
