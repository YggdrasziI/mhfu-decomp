/* unit_09AC9640: 0x09AC9640-0x09AC9810, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9640_game_task.
 * Speed setting: the mask loop is unrolled by 8 with its overflow guards.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

/* func_09AC9640_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
s32 func_09AC9640_game_task(Unk09AC46B0 *p, u8 bits);
}

s32 func_09AC9640_game_task(Unk09AC46B0 *p, u8 bits) {
    s32 i;
    s32 j;
    u8 mask;

    for (i = 0; i < 8; i++) {
        if (bits & (1 << i)) {
            break;
        }
    }
    if (i > 7) {
        return 0;
    }
    mask = 0;
    for (j = i; j < 8; j++) {
        mask |= (u8)(1 << j);
    }
    return (p->unk4C1 & mask) != 0;
}
