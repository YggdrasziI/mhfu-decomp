/* unit_09B36920: 0x09B36920-0x09B36A20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36920_game_task.
 */
#include "unk_objects.h"

/* func_09B36920_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_09B31CC8_game_task(UnkObj_A *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
extern void func_09B31A40_game_task(Unk09AC46B0 *p);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);

void func_09B36920_game_task(Unk09AC46B0 *p) {
    if (func_09B31CC8_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk5F7 = 0;
        if (p->unk324 != 0x3FD) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x15, 0, 0);
        }
        p->unk523 = 1;
        p->unk280 = 0;
        break;
    case 1:
        if (func_08864408(80.0f, &p->unk80, 0)) {
            p->unk575 = 2;
            p->unk276 = 2;
            p->unk2BA = 2;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
        p->unk523 = 0;
        func_09B31A40_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    }
    p->unk4C0 = 2;
}
