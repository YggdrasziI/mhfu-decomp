/* unit_09B31FB0: 0x09B31FB0-0x09B31FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31FB0_game_task.
 */
#include "unk_objects.h"

/* func_09B31FB0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
u8 func_09B31FB0_game_task(Unk09AC46B0 *self);
}

u8 func_09B31FB0_game_task(Unk09AC46B0 *self) {
    return self->unk613 != 0;
}
