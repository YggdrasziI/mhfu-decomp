/* unit_09B0EDB8: 0x09B0EDB8-0x09B0EEB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EDB8_game_task.
 */
#include "unk_objects.h"

/* func_09B0EDB8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09B0EDB8_game_task(Unk09AC46B0 *o);
}

void func_09B0EDB8_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;

    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        o->unk414 = 100;
        if (o->unk324[0] != 0x3EA) {
            func_09AC5228_game_task(o, 2, 0, 0);
        }
        break;
    case 1:
        if ((o->unk414 -= 1) <= 0) {
            o->unk1D4 += 1;
            o->unk638 &= ~0x8000;
            o->unk414 = 0;
        }
        if (o->unk414 < 5) {
            o->unk230 = (u32)((f32)o->unk414 / 5.0f * 255.0f);
        }
        break;
    }
}
