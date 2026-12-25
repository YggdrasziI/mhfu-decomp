/* unit_09B09BD0: 0x09B09BD0-0x09B09CB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B09BD0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B09BD0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09B645E8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B09BD0_game_task(Unk089BC65C *p, Unk089BC65C_790 *arg1);
}

void func_09B09BD0_game_task(Unk089BC65C *p, Unk089BC65C_790 *arg1) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x16, 0, 0);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 40.0f)) {
            func_09B645E8_game_task(D_09C18FD0_game_task, p, 0x11);
        }
        if (p->unk637 != 0) {
            if (!func_08864408(&p->unk80, 0, 68.0f)) {
                func_09AD9B50_game_task((UnkObj_A *)p, 0x80, 0);
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    }
}
