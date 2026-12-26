/* unit_09B588A0: 0x09B588A0-0x09B58988, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B588A0_game_task.
 */
#include "unk_objects.h"

/* func_09B588A0_game_task: state step on +0x1D5 (0: initialise and go to 1,
 * 1: run). Counts +0x414 down and calls func_09B585A0_game_task at zero;
 * otherwise raises +0x204 by 18 while it stays within 400 of +0x2CC, else
 * sets the +0x1D6 flag. Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B58720_game_task(Unk09AC46B0 *);
extern void func_09B585A0_game_task(Unk09AC46B0 *);
void func_09B588A0_game_task(Unk09AC46B0 *p);
}

void func_09B588A0_game_task(Unk09AC46B0 *p) {
    f32 y;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D6 = 0;
        p->unk1D7 = 0;
        p->unk280 = 2;
        p->unk414 = 30;
        if (p->unk324[0] != 0x3E9) {
            func_09AC5228_game_task(p, 1, 0, 0);
            func_09B58720_game_task(p);
        }
    case 1:
        if (--p->unk414 <= 0) {
            func_09B585A0_game_task(p);
            return;
        }
        y = p->unk200.y;
        if (y - p->unk2CC <= 400.0f && p->unk1D6 == 0) {
            p->unk200.y += 18.0f;
            return;
        }
        p->unk1D6 = 1;
        break;
    }
}
