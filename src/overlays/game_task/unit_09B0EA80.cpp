/* unit_09B0EA80: 0x09B0EA80-0x09B0EAF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EA80_game_task.
 */
#include "unk_objects.h"

/* func_09B0EA80_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B0EA80_game_task(Unk09AC46B0 *o);
}

static inline u8 flag_bc(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B0EA80_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        if (o->unk324[0] != 0x3EB) {
            func_09AC5228_game_task(o, 3, 0, 0);
        }
        break;
    case 1:
        if (!flag_bc(o)) {
            o->unk4B5 = 1;
        }
        break;
    }
}
