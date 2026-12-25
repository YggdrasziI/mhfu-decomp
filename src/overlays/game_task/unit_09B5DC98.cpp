/* unit_09B5DC98: func_09B5DC98_game_task, overlay game_task.ovl (ULES01213)
 * Sets the byte at +0x4C0 to 2, then steps the state byte at +0x1D5:
 * state 0 -> 1 with func_09AC5228_game_task(p, 0x48, 0, 0), sets +0x523
 * and adds 0x8000 to the word at +0x1F4; state 1 -> 2 with
 * func_09B5D6B0_game_task unless bit 0 of the u16 at +0xBC is set.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);
void func_09B5DC98_game_task(Unk09AC46B0 *p);
}

void func_09B5DC98_game_task(Unk09AC46B0 *p) {
    p->unk4C0 = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x48, 0, 0);
        p->unk523 = 1;
        p->unk1F4 += 0x8000;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        p->unk1D5 += 1;
        func_09B5D6B0_game_task(p);
        break;
    }
}
