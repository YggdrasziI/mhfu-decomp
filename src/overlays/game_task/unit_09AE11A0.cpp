/* unit_09AE11A0: 0x09AE11A0-0x09AE1238, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE11A0_game_task.
 */
#include "unk_objects.h"

/* func_09AE11A0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);
void func_09AE11A0_game_task(Unk09AC46B0 *p);
}

void func_09AE11A0_game_task(Unk09AC46B0 *p) {
    p->unk4C0 = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x48, 0, 0);
        p->unk523 = 1;
        p->unk1F4 += 0x8000;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AE0AD0_game_task(p);
        }
        break;
    }
}
