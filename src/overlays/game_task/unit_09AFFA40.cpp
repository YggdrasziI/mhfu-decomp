/* unit_09AFFA40: 0x09AFFA40-0x09AFFAD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFFA40_game_task.
 */
#include "unk_objects.h"

/* func_09AFFA40_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09AFFA40_game_task(Unk09AC46B0 *o);
}

void func_09AFFA40_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;
    s32 t;

    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        o->unk414 = (o->unk322 & 7) * 30 + 0x168;
        if (o->unk324[0] != 0x3EB) {
            func_09AC5228_game_task(o, 3, 0, 0);
        }
        break;
    case 1:
        t = o->unk414 - 1;
        o->unk414 = t;
        if (t <= 0) {
            func_09B049F0_game_task(o);
        }
        break;
    }
}
