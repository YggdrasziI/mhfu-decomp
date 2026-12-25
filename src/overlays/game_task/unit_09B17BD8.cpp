/* unit_09B17BD8: 0x09B17BD8-0x09B17C50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17BD8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B17BD8_game_task(Unk09AC46B0 *o);
}

/* func_09B17BD8_game_task (game_task.ovl, ULES01213)
 *
 * Step counter at +0x1D5: at 0, advances it, clears the byte at +0x280 and
 * calls func_09AC5228_game_task(o, 10, 0, 0); at 1, once bit 0 of the
 * half-word at +0xBC is clear, advances it and calls
 * func_09B16F60_game_task(o, 0, 0).
 */

void func_09B17BD8_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;

    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 10, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = s + 1;
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
