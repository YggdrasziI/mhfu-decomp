/* unit_09B33AE0: 0x09B33AE0-0x09B33B48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B33AE0_game_task.
 */
#include "unk_objects.h"

/* func_09B33AE0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B33AE0_game_task(Unk09AC46B0 *p);
}

void func_09B33AE0_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 1, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk4B5 = 1;
        }
        break;
    }
}
