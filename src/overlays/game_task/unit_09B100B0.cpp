/*
 * func_09B100B0_game_task: state byte at 0x1D5. State 0 clears the byte at
 * 0x280, advances the state and, unless the halfword at 0x324 is 0x3FB,
 * calls func_09AC5228_game_task(o, 0x13, 0, 0). State 1 calls
 * func_09B0FF10_game_task(o) when bit 0 of the halfword at 0xBC is clear.
 * Bounds are a hypothesis; offsets are raw.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);
void func_09B100B0_game_task(Unk09AC46B0 *o);
}

void func_09B100B0_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 0;
        o->unk1D5 += 1;
        if (o->unk324[0] != 0x3FB) {
            func_09AC5228_game_task(o, 0x13, 0, 0);
        }
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0FF10_game_task(o);
        }
        break;
    }
}
