/* unit_09AB3500: 0x09AB3500-0x09AB3540, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3500_game_task.
 */

/* func_09AB3500_game_task (game_task.ovl, ULES01213) */
#include "unk_monsters.h"

#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;

void func_09AB3500_game_task(Unk09C121B0 *list) {
    s32 i;

    for (i = 0; i < 32; i++) {
        list->unk0[i] = 0;
    }
    list->unk80 = 0;
}
