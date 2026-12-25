/* unit_09AC3348: 0x09AC3348-0x09AC3368, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC3348_game_task.
 */
#include "unk_objects.h"

/* func_09AC3348_game_task (game_task.ovl, ULES01213) */
typedef int s32;

s32 func_09AC3348_game_task(Unk09AC46B0 *a0) {
    s32 *p = *(s32 **)(*(char **)&a0->unk4C8 + 0x38);
    if (p == 0) {
        return 0;
    }
    return *p;
}
