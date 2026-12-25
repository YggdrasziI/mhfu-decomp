/* unit_09ACF548: 0x09ACF548-0x09ACF570, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF548_game_task.
 */
#include "unk_objects.h"

/* func_09ACF548_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;

extern "C" {
void func_09ACF548_game_task(Unk09AC46B0 *self, s32 n);
}

void func_09ACF548_game_task(Unk09AC46B0 *self, s32 n) {
    self->unk498 += n;
    if (self->unk4A0 < self->unk498) {
        self->unk498 = self->unk4A0;
    }
}
