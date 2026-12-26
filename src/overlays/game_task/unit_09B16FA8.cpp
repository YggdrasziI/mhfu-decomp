/* unit_09B16FA8: 0x09B16FA8-0x09B17020, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16FA8_game_task.
 */
#include "unk_objects.h"

/* func_09B16FA8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B16FA8_game_task(Unk09AC46B0 *o);
}

void func_09B16FA8_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;
    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        o->unk280 = 0;
        if (o->unk324[0] != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk4B5 = 1;
        }
        break;
    }
}
