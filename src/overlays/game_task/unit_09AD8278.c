/* unit_09AD8278: 0x09AD8278-0x09AD82C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8278_game_task.
 */
#include "unk_objects.h"

/* func_09AD8278_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

void func_09AB4B68_game_task(Unk09AC46B0 *self);

void func_09AD8278_game_task(Unk09AC46B0 *self) {
    if (self->unk778 <= 0) {
        if (self->unk4B5 != 0) {
            func_09AB4B68_game_task(self);
            self->unk4B5 = 0;
        }
    } else {
        self->unk778 -= 1;
    }
}
