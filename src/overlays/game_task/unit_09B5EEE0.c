/* unit_09B5EEE0: 0x09B5EEE0-0x09B5EFD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5EEE0_game_task.
 */
#include "unk_objects.h"

/* func_09B5EEE0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);

void func_09B5EEE0_game_task(Unk09AC46B0 *p) {
    s32 a;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk280 = 0;
        a = (u16)(p->unk360 - p->unk1F4);
        if (a > 0x6000 && a < 0xA000) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x14, 0, 0);
        } else if (a < 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x3C, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x3D, 0, 0);
        }
        func_09ABAEF0_game_task((UnkObj_A *)p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B5D6B0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
