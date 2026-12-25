/* unit_09B00AE0: 0x09B00AE0-0x09B00BC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B00AE0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B00AE0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09B00AE0_game_task(Unk089BC560 *p);
}

#define KEY(k) func_08864348(&p->unk80, 0, k)

void func_09B00AE0_game_task(Unk089BC560 *p) {
    Unk089BC560_790 *w = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x16, 0, 0);
        w->unkA = 0;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B049F0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            w->unkA = 0;
            break;
        }
        if (KEY(42.0f)) {
            w->unkA++;
        } else if (KEY(170.0f)) {
            w->unkA = 0;
        }
        if (w->unkA != 0) {
            p->unk1F4 -= 0x100;
        }
        break;
    }
}
