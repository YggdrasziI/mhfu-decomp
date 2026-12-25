/* unit_09B39250: 0x09B39250-0x09B393B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B39250_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B39250_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

void func_09B39250_game_task(Unk09AC46B0 *p) {
    if (p->unk1E8 != 0x34 && p->unk1E8 != 0x55) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x51, 0, 0);
        break;
    case 1:
        if (func_08864348(40.0f, &p->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x20);
            p->unk481 = 1;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x52, 0, 0);
            p->unk481 = 0;
        }
        break;
    case 2:
        if (func_08864348(88.0f, &p->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x29);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
