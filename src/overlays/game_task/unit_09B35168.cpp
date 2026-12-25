/* unit_09B35168: 0x09B35168-0x09B35210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35168_game_task.
 */
#include "unk_objects.h"

/* func_09B35168_game_task: steps the byte state at +0x1D5: state 0 advances,
 * clears +0x280 and +0x5F7 and calls func_09AC5228_game_task with 0x3B when
 * the byte at +0x1E8 is 0x33 or 0x54, 0x34 otherwise; state 1 calls
 * func_09B31A10_game_task(obj, 0, 0) once bit 0 of the halfword at +0xBC is
 * clear. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
void func_09B35168_game_task(Unk09AC46B0 *p);
}

void func_09B35168_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        p->unk5F7 = 0;
        if (p->unk1E8 == 0x33 || p->unk1E8 == 0x54) {
            func_09AC5228_game_task(p, 0x3B, 0, 0);
        } else {
            func_09AC5228_game_task(p, 0x34, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        func_09B31A10_game_task(p, 0, 0);
        break;
    }
}
