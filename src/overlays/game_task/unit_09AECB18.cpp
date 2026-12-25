/* unit_09AECB18: 0x09AECB18-0x09AECBB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECB18_game_task.
 */
#include "unk_objects.h"

/* func_09AECB18_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93E8_game_task(Unk09AC46B0 *p);
void func_09AECB18_game_task(Unk09AC46B0 *p);
}

void func_09AECB18_game_task(Unk09AC46B0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        p->unk280 = 4;
        p->unk4B6 = 2;
        func_09AC5228_game_task(p, 0x83, 0, 0);
        break;
    case 1:
        p->unk4B6 = 2;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            p->unk4B6 = 0;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
