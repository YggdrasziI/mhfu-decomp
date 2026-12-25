/* unit_09B3A808: 0x09B3A808-0x09B3A9E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3A808_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B3A808_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_09B31D00_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09B63D30_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32);

void func_09B3A808_game_task(Unk09AC46B0 *p, u8 mode) {
    if (func_09B31D00_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x2E, 0, 0);
        break;
    case 1:
        if (mode == 1) {
            if (func_08864348(66.0f, p->unk80, 0)) {
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x21, 0x13, 0, 0x93F, 0);
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x21, 0x13, 0, 0x93F, 0xE001);
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x21, 0x13, 0, 0x93F, 0x2000);
            }
        } else {
            if (func_08864348(66.0f, p->unk80, 0)) {
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x21, 0x13, 0, 0x2000, 0);
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x21, 0x13, 0, 0x2000, 0xE001);
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x21, 0x13, 0, 0x2000, 0x2000);
            }
        }
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
