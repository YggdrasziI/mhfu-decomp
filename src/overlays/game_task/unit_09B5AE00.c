/* unit_09B5AE00: 0x09B5AE00-0x09B5AE40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5AE00_game_task.
 */
#include "unk_objects.h"

/* func_09B5AE00_game_task (game_task.ovl, ULES01213) */
typedef float f32;

extern void func_09B5AD80_game_task(Unk09AC46B0 *self);

void func_09B5AE00_game_task(Unk09AC46B0 *self, int arg1, int arg2, f32 arg3) {
    if (self->unk204 <= 300.0f + self->unk2CC) {
        func_09B5AD80_game_task(self);
    }
}
