/* unit_09AB37A8: 0x09AB37A8-0x09AB3840, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB37A8_game_task.
 */

/* func_09AB37A8_game_task (game_task.ovl, ULES01213) */
#include "unk_monsters.h"

#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

extern u8 func_09AB38F0_game_task(Unk09C121B0 *p, void *x);

s32 func_09AB37A8_game_task(Unk09C121B0 *p, void *x) {
    s32 i;

    if (p->unk20A >= 32) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (p->unk188[i] == 0) {
            func_09AB38F0_game_task(p, x);
            p->unk188[i] = x;
            p->unk20A++;
            return 1;
        }
    }
    return 0;
}
