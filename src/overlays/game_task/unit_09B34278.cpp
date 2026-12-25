/* unit_09B34278: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B34278_game_task.
 */
#include "unk_objects.h"

/* func_09B34278_game_task: two-step state routine. Step 0 starts an
 * animation (0x35 or 0x36 depending on the direction byte); step 1 adds
 * an angle step to the word at 0x1F4 while the animation frame is in one
 * of two windows, then advances the step and calls func_09B31A10_game_task
 * once the flag bit at 0xBC is clear. Names are hypotheses.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
void func_09B34278_game_task(Unk09AC46B0 *p, s32 dir);
}


static inline s32 in_window(Unk09AC46B0 *p, f32 a, f32 b) {
    if ((u8)func_08864408(a, &p->unk80, 0) != 0 && (u8)func_08864408(b, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09B34278_game_task(Unk09AC46B0 *p, s32 dir) {
    u16 step = 0;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        switch ((u8)dir) {
        case 0:
        default:
            func_09AC5228_game_task(p, 0x35, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task(p, 0x36, 0, 0);
            break;
        }
        break;
    case 1:
        if (in_window(p, 102.0f, 202.0f)) {
            step = (u32)(-327.68f * p->unk4B0);
        } else if (in_window(p, 402.0f, 452.0f)) {
            step = (u32)(655.36f * p->unk4B0);
        }
        step = (u8)dir != 1 ? step : (u16)-step;
        p->unk1F4 += step;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
