/* unit_09B388D0: 0x09B388D0-0x09B389F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B388D0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B388D0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_09B31D00_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B658B8_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);

void func_09B388D0_game_task(Unk09AC46B0 *p) {
    if (func_09B31D00_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x2D, 0, 0);
        break;
    case 1:
        if (func_08864348(110.0f, &p->unk80, 0)) {
            if (p->unk1E8 == 0x3E) {
                func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 6, 1, 0, 0);
            } else {
                func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 6, 0, 0, 0);
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
