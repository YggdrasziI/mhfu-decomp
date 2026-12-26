/* unit_09B585F0: 0x09B585F0-0x09B58688, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B585F0_game_task.
 */
#include "unk_objects.h"

/* func_09B585F0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B58560_game_task(Unk09AC46B0 *);
void func_09B585F0_game_task(Unk09AC46B0 *o);
}

void func_09B585F0_game_task(Unk09AC46B0 *o) {
    s32 t;

    switch (o->unk1D5) {
    case 0:
        o->unk280 = 0;
        o->unk1D5 += 1;
        o->unk414 = ((o->unk322 & 3) + 1) * 30;
        if (o->unk324[0] != 0x403) {
            func_09AC5228_game_task(o, 0x1B, 0, 0);
        }
        break;
    case 1:
        t = o->unk414 - 1;
        o->unk414 = t;
        if (t <= 0) {
            func_09B58560_game_task(o);
        }
        break;
    }
}
