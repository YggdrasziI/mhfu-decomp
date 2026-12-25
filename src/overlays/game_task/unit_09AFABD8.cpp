/* unit_09AFABD8: 0x09AFABD8-0x09AFAC6C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFABD8_game_task.
 */
#include "unk_objects.h"

/* func_09AFABD8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
void func_09AFABD8_game_task(Unk09AC46B0 *p);
}

void func_09AFABD8_game_task(Unk09AC46B0 *p) {
    u32 step;
    s32 cur;
    u16 d;

    if (func_08865CB8(p, 0, 3) != 0) {
        step = 0x71C;
    } else {
        step = 0xFA4;
    }
    cur = p->unk1F4;
    d = p->unk320 - (u16)cur;
    if ((u16)(d + step) < step * 2) {
        p->unk1F4 = p->unk320;
    } else if (d < 0x8000u) {
        p->unk1F4 = (u16)(cur + step);
    } else {
        p->unk1F4 = (u16)(cur - step);
    }
}
