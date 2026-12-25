/* unit_09B0BEF8: 0x09B0BEF8-0x09B0BF60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0BEF8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0BEF8_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5: state 0 advances it and applies id 8 with
 * func_09AC5228_game_task; state 1 calls func_09B0DDC8_game_task once bit 0
 * of the halfword at 0xBC is clear.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B0BEF8_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1);
}

void func_09B0BEF8_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1) {
    u8 s = o->unk1D5;

    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 8, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
