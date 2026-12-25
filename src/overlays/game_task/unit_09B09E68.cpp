/* unit_09B09E68: 0x09B09E68-0x09B09EE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B09E68_game_task.
 */
#include "unk_objects.h"

/* func_09B09E68_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5: state 0 advances it, applies id 0x1E with
 * func_09AC5228_game_task and calls func_09ABAEF0_game_task; state 1 calls
 * func_09B0DDC8_game_task once bit 0 of the halfword at 0xBC is clear.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B09E68_game_task(Unk09AC46B0 *o);
}

void func_09B09E68_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;

    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        func_09AC5228_game_task(o, 0x1E, 0, 0);
        func_09ABAEF0_game_task(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
