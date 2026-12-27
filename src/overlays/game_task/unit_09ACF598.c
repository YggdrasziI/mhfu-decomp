/* unit_09ACF598: 0x09ACF598-0x09ACF5C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF598_game_task.
 */
#include "unk_objects.h"

/* func_09ACF598_game_task (game_task.ovl, ULES01213) */
typedef int s32;

void func_09ACF598_game_task(Unk09AC46B0 *p, s32 add) {
    s32 v = p->unk49C + add;
    s32 max;

    p->unk49C = v;
    max = p->unk4A8;
    if (max < v) {
        p->unk49C = max;
    }
}
