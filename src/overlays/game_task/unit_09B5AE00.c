/* unit_09B5AE00: 0x09B5AE00-0x09B5AE40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5AE00_game_task.
 */
#include "unk_objects.h"

/* func_09B5AE00_game_task (game_task.ovl, ULES01213) */
typedef float f32;
typedef unsigned char u8;

extern void func_09B5AD80_game_task(Unk09AC46B0 *, int, u8, f32);

void func_09B5AE00_game_task(Unk09AC46B0 *self, int arg1, u8 arg2, f32 arg3) {
    if (self->unk200.y <= 300.0f + self->unk2CC) {
        func_09B5AD80_game_task(self, arg1, arg2, arg3);
    }
}
