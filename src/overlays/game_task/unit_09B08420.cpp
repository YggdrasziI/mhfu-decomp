/* func_09B08420_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5, after setting the byte at 0x4B6 to 2: state 0 advances
 * it, applies id 0x27 with func_09AC5228_game_task and calls
 * func_09ACC558_game_task; state 1 clears the byte at 0x4B6 and calls
 * func_09B0DDC8_game_task once bit 0 of the halfword at 0xBC is clear.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B08420_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1);
}

void func_09B08420_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1) {
    o->unk4B6 = 2;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x27, 0, 0);
        func_09ACC558_game_task(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk4B6 = 0;
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
