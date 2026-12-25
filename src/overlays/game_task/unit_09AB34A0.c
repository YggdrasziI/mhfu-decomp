/* unit_09AB34A0: 0x09AB34A0-0x09AB3500, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB34A0_game_task.
 */

/* func_09AB34A0_game_task (game_task.ovl, ULES01213) */
#include "unk_monsters.h"

#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;

s32 func_09AB34A0_game_task(Unk09C121B0 *list, Unk09C121B0_0 *item) {
    s32 i;

    if (list->unk80 >= 32) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (list->unk0[i] == 0) {
            list->unk0[i] = item;
            list->unk80++;
            return 1;
        }
    }
    return 0;
}
