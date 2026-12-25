/* unit_09B17628: 0x09B17628-0x09B17698, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17628_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B17628_game_task(Unk09AC46B0 *o);
}

/* func_09B17628_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state at the byte +0x1D5: in state 0, moves to state 1 and calls
 * func_09AC5228_game_task(o, 0xC, 0, 0); in state 1, calls
 * func_09B16F60_game_task(o, 0, 0) unless bit 0 of the halfword at +0xBC
 * is set. Field names are their offsets.
 */
void func_09B17628_game_task(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task(o, 0xC, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
