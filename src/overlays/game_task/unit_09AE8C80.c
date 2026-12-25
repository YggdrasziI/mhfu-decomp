/* unit_09AE8C80: 0x09AE8C80-0x09AE8CA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE8C80_game_task.
 */
#include "unk_objects.h"

/* func_09AE8C80_game_task (game_task.ovl, ULES01213) */
#pragma opt_rebuildconditionals off
typedef int s32;

s32 func_09AE8C80_game_task(Unk09AC46B0 *self) {
    if ((s32)((self->unk410 & 0x20) != 0) == 1) {
        return 1;
    }
    return 0;
}
