/* unit_09B07F58: 0x09B07F58-0x09B07FF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07F58_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B07F58_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B07F58_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1);
}

void func_09B07F58_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1) {
    o->unk4B0 = 1.2f;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk414 = ((o->unk322 & 3) + 1) * 30;
        if (o->unk324 != 1001) {
            func_09AC5228_game_task((UnkObj_A *)o, 1, 0, 0);
        }
        break;
    case 1: {
        s32 t = o->unk414 - 1;
        o->unk414 = t;
        if (t <= 0) {
            o->unk4B5 = 1;
        }
        break;
    }
    }
}
