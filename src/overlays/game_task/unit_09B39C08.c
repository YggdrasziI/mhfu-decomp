/* unit_09B39C08: 0x09B39C08-0x09B39DA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B39C08_game_task.
 *
 * The test on arg is a switch with an empty `case 0:` merged into `default:`:
 * the join keeps the constant 1 of the compare out of the default arm, which
 * reloads `addiu a2, zero, 1` for its call like the original.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_09B31D38_game_task(UnkObj_A *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09B63E40_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);

void func_09B39C08_game_task(Unk09AC46B0 *p, s32 arg) {
    if ((u8)func_09B31D38_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x50, 0, 0);
        p->unk414 = 2;
        break;
    case 1:
        if (func_08864348(80.0f, &p->unk80, 0)) {
            switch ((u8)arg) {
            case 0:
            default:
                func_09B63E40_game_task(D_09C18FD0_game_task, p, 1, 0x15, 0, 0, 0, 0x28);
                break;
            case 1:
                func_09B63E40_game_task(D_09C18FD0_game_task, p, 1, 0x15, 1, 0x38E, 0, 0x28);
                break;
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk414)--;
        }
        if (p->unk414 <= 0) {
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x51, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
