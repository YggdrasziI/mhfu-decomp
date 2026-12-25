/* unit_09ACF570: 0x09ACF570-0x09ACF598, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF570_game_task.
 */
#include "unk_objects.h"

/* func_09ACF570_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern "C" {
void func_09ACF570_game_task(Unk09AC46B0 *p, s32 n);
}

void func_09ACF570_game_task(Unk09AC46B0 *p, s32 n) {
    s32 v = p->unk494 + n;
    s32 max;

    p->unk494 = v;
    max = p->unk4A4;
    if (max < v) {
        p->unk494 = max;
    }
}
