/* unit_09B174C0: 0x09B174C0-0x09B17540, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B174C0_game_task.
 */
#include "unk_objects.h"

/* func_09B174C0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B174C0_game_task(Unk09AC46B0 *o);
}

void func_09B174C0_game_task(Unk09AC46B0 *o) {
    o->unk4B6 = 2;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x27, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk4B6 = 0;
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
