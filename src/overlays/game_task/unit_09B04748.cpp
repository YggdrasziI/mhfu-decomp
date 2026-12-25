/* unit_09B04748: 0x09B04748-0x09B04840, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B04748_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

/* func_09B04748_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09B04748_game_task(Unk09AC46B0 *o);
}

void func_09B04748_game_task(Unk09AC46B0 *o) {
    s32 v;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        func_09AC5228_game_task(o, 0xB, 0, 0);
        o->unk414 = 100;
        break;
    case 1:
        v = (s32)(2.55f + (float)(u32)o->unk230);
        if (v > 0xFF) {
            o->unk230 = 0xFF;
        }
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09B049F0_game_task(o);
            o->unk4B4 = 0;
            o->unk230 = 0xFF;
        }
        break;
    }
}
