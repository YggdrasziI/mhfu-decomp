/* unit_09B19980: 0x09B19980-0x09B19A08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19980_game_task.
 */
#include "unk_objects.h"

/* func_09B19980_game_task: two-state step on the byte at +0x1D5 (init, then
 * wait for bit 0 of the halfword at +0xBC to be clear). Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B19980_game_task(Unk09AC46B0 *p);
}

void func_09B19980_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x1E, 0, 0);
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
