/* unit_09B5E9D8: func_09B5E9D8_game_task, overlay game_task.ovl (ULES01213)
 * Sets several state bytes and the s16 at +0x2BA, then by the byte at
 * +0x1D5: 0 -> sets it to 1, clears +0x280 and calls
 * func_09AC5228_game_task(p, 0x17, 0, 0); 1 -> calls
 * func_09B5D6B0_game_task when bit 0 of the u16 at +0xBC is clear.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);
void func_09B5E9D8_game_task(Unk09AC46B0 *p);
}

void func_09B5E9D8_game_task(Unk09AC46B0 *p) {
    p->unk613 = 1;
    p->unk2BA = 2;
    p->unk4C0 = 2;
    p->unk523 = 1;
    p->unk575 = 2;
    p->unk276 = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x17, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B5D6B0_game_task(p);
        }
        break;
    }
}
