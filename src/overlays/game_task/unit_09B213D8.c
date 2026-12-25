/* unit_09B213D8: 0x09B213D8-0x09B21478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B213D8_game_task.
 */
#include "unk_objects.h"

/* func_09B213D8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B277C0_game_task(Unk09AC46B0 *);

void func_09B213D8_game_task(Unk09AC46B0 *o) {
    o->unk2BA = 2;
    o->unk4C0 = 2;
    o->unk523 = 1;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x39, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09B277C0_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    case 2:
        if ((s32)(o->unk6DB != 0) == 1) {
            func_09B277C0_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
