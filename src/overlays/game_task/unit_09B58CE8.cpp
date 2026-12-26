/* unit_09B58CE8: 0x09B58CE8-0x09B58E78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58CE8_game_task.
 */

/* func_09B58CE8_game_task: steps the byte state at +0x1D5. State 0 advances,
 * sets the byte at +0x280 to 2, calls func_08865E40, picks the id 6-9 for
 * func_09AC5228_game_task from the two byte flags, stores a float bit
 * pattern (24.0 or 33.75) at +0x248, sets the timer at +0x414 to 30 and
 * applies the angle at +0x1F0. State 1 turns the angle word at +0x1F4 by
 * +-0x200 or +-0x400, applies it and, when the timer runs out, calls the
 * virtual slot 0x88 with (2, 2, 0). C++ for the virtual call. */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_08865E40(Unk09AC46B0 *p);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);

void func_09B58CE8_game_task(Unk09AC46B0 *p, s8 a1, s8 a2) {
    u16 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 2;
        func_08865E40(p);
        if (a1 == 0) {
            if (a2 == 0) {
                func_09AC5228_game_task(p, 6, 0, 0);
            } else {
                func_09AC5228_game_task(p, 7, 0, 0);
            }
            *(s32 *)&p->unk240.z = 0x41C00000;
        } else {
            if (a2 == 0) {
                func_09AC5228_game_task(p, 8, 0, 0);
            } else {
                func_09AC5228_game_task(p, 9, 0, 0);
            }
            *(s32 *)&p->unk240.z = 0x42070000;
        }
        p->unk414 = 30;
        func_09AC8DE0_game_task(p, (s32 *)&p->unk1F0);
        break;
    case 1:
        if (a1 == 0) {
            if (a2 == 0) {
                d = 0x200;
            } else {
                d = -0x200;
            }
        } else {
            if (a2 == 0) {
                d = 0x400;
            } else {
                d = -0x400;
            }
        }
        p->unk1F4 += d;
        func_09AC8DE0_game_task(p, (s32 *)&p->unk1F0);
        if (--p->unk414 <= 0) {
            p->vfunc_88(2, 2, 0);
        }
        break;
    }
}
}
