/* unit_09B084A8: 0x09B084A8-0x09B08518, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B084A8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B084A8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B084A8_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1);
}

void func_09B084A8_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        if (o->unk324 != 0x412) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x2A, 0, 0);
        }
        break;
    case 1:
        if (o->unk4C4 == 0) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
