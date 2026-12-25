/* unit_09B5A9D0: 0x09B5A9D0-0x09B5AA38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A9D0_game_task.
 */
#include "unk_objects.h"

/* func_09B5A9D0_game_task: state step on +0x1D5 (0: call
 * func_09AC5228_game_task and go to 1, 1: once bit 0 of +0xBC is clear, go
 * to 2 and call func_09B585A0_game_task). Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B585A0_game_task(Unk09AC46B0 *);
void func_09B5A9D0_game_task(Unk09AC46B0 *p);
}

void func_09B5A9D0_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228_game_task(p, 1, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09B585A0_game_task(p);
        }
        break;
    }
}
