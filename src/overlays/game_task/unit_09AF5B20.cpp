/* unit_09AF5B20: 0x09AF5B20-0x09AF5C40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF5B20_game_task.
 */
#include "unk_objects.h"

/* func_09AF5B20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
void func_09AF5B20_game_task(Unk09AC46B0 *p);
}

void func_09AF5B20_game_task(Unk09AC46B0 *p) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = (p->unk322 & 0x7F) + 0x78;
        func_09AC5228_game_task(p, 0xB, 0, 0);
        p->unk464 = (p->unk322 & 0xF) << 12;
        break;
    case 1:
        if (p->unk414 > 0) {
            p->unk414 -= 1;
        }
        if (p->unk6DB != 0 && p->unk414 <= 0) {
            func_09AF4288_game_task(p);
            break;
        }
        p->unk464 = *(u16 *)&p->unk464;
        diff = (u16)(p->unk464 - p->unk1F4);
        step = 0x100;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x100) {
            step = abs;
        }
        if (diff >= 0x8000) {
            p->unk1F4 -= step;
        } else {
            p->unk1F4 += step;
        }
        break;
    }
}
