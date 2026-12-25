/* unit_09AF5DD8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF5DD8_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
void func_09AF5DD8_game_task(Unk09AC46B0 *s);
}

/* func_09AF5DD8_game_task (game_task.ovl, ULES01213): two-state routine on
 * the byte 0x1D5. State 0 sets a 120-frame timer at 0x414, calls
 * func_09AC5228 with (0xF, 0, 0) and stores the low nibble of 0x322 shifted
 * by 12 at 0x464. State 1 counts the timer down; when the byte 0x6DB is set
 * and the timer is out, calls func_09AF4288, otherwise turns 0x1F4 towards
 * 0x464 by at most 0x100.
 */
void func_09AF5DD8_game_task(Unk09AC46B0 *s) {
    u16 d;
    s32 m;
    s32 step;

    switch (s->unk1D5) {
    case 0:
        s->unk1D5 += 1;
        s->unk414 = 0x78;
        func_09AC5228_game_task(s, 0xF, 0, 0);
        s->unk464 = (s->unk322 & 0xF) << 12;
        break;
    case 1:
        if (s->unk414 > 0) {
            s->unk414 -= 1;
        }
        if (s->unk6DB != 0 && s->unk414 <= 0) {
            func_09AF4288_game_task(s);
            break;
        }
        s->unk464 = *(u16 *)&s->unk464;
        d = s->unk464 - s->unk1F4;
        step = 0x100;
        if (d >= 0x8000) {
            m = (u16)-d;
        } else {
            m = d;
        }
        if (m < 0x100) {
            step = m;
        }
        if (d >= 0x8000) {
            s->unk1F4 -= step;
        } else {
            s->unk1F4 += step;
        }
        break;
    }
}
