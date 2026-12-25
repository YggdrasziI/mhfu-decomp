/* unit_09AE0B88: 0x09AE0B88-0x09AE0BF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0B88_game_task.
 */
#include "unk_objects.h"

/* func_09AE0B88_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);
void func_09AE0B88_game_task(Unk09AC46B0 *o);
}

void func_09AE0B88_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;
    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        o->unk280 = 0;
        o->unk414 = 0x50;
        func_09AC5228_game_task(o, 1, 10, 0);
        break;
    case 1:
        if ((s32) ((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AE0AD0_game_task(o);
        }
        break;
    }
}
