/* unit_09AFFEB8: 0x09AFFEB8-0x09AFFF50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFFEB8_game_task.
 */
#include "unk_objects.h"

/* func_09AFFEB8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ACC558_game_task(Unk09AC46B0 *p);
extern void func_09B049F0_game_task(Unk09AC46B0 *p);
void func_09AFFEB8_game_task(Unk09AC46B0 *p);
}

void func_09AFFEB8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228_game_task(p, 0x42, 0, 0);
        p->unk4B6 = 2;
        func_09ACC558_game_task(p);
        break;
    case 1:
        p->unk4B6 = 2;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        p->unk1D5 += 1;
        p->unk4B6 = 0;
        func_09B049F0_game_task(p);
        break;
    }
}
