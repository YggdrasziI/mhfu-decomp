/* unit_09AB3748: 0x09AB3748-0x09AB37A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3748_game_task.
 */

/* func_09AB3748_game_task (game_task.ovl, ULES01213) */
#include "unk_monsters.h"

#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

s32 func_09AB3748_game_task(Unk09C121B0 *p, void *v) {
    s32 i;

    if (p->unk209 >= 32) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (p->unk108[i] == 0) {
            p->unk108[i] = v;
            p->unk209++;
            return 1;
        }
    }
    return 0;
}
