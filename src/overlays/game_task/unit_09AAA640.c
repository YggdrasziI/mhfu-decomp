/* unit_09AAA640: 0x09AAA640-0x09AAA720, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAA640_game_task.
 */
#include "unk_objects.h"

/* func_09AAA640_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef float f32;

void func_09AAA640_game_task(Unk09A652A0 *p, s32 d) {
    f32 f;

    p->unk1149 = p->unk1149 + d;
    if (p->unk1149 > 100) {
        p->unk1149 = 100;
    }
    if (p->unk1149 < -100) {
        p->unk1149 = -100;
    }
    f = (f32)p->unk1149 / 100.0f;
    if (p->unk1149 >= 0) {
        p->unk680 = (s32)(0.5f + 65536.0f * (45.0f * f) / 360.0f);
    } else {
        p->unk680 = (s32)(0.5f + 65536.0f * (35.0f * f) / 360.0f);
    }
}
