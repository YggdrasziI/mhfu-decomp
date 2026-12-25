/* unit_09AB3460: 0x09AB3460-0x09AB34A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3460_game_task.
 */

/* func_09AB3460_game_task (game_task.ovl, ULES01213) */
#include "unk_monsters.h"

#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;

void func_09AB3460_game_task(Unk09C121B0 *s, Unk09C121B0_0 *id) {
    s32 i;

    for (i = 0; i < 32; i++) {
        Unk09C121B0_0 **p = &s->unk0[i];
        if (*p == id) {
            *p = 0;
            s->unk80--;
        }
    }
}
