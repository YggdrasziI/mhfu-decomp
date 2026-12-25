/* unit_09B04650: 0x09B04650-0x09B04748, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B04650_game_task.
 */
#include "unk_objects.h"

/* func_09B04650_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09B04650_game_task(Unk09AC46B0 *p);
}

void func_09B04650_game_task(Unk09AC46B0 *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        func_09AC5228_game_task(p, 0xD, 0, 0);
        p->unk414 = 100;
        break;
    case 1:
        if ((s32)(2.55f + (f32)p->unk230) > 0xFF) {
            p->unk230 = 0xFF;
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09B049F0_game_task(p);
            p->unk4B4 = 0;
            p->unk230 = 0xFF;
        }
        break;
    }
}
