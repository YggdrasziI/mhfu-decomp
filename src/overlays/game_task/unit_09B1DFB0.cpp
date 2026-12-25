/* unit_09B1DFB0: 0x09B1DFB0-0x09B1E000, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1DFB0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B1DFB0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef float f32;

extern "C" {
f32 func_09B1DFB0_game_task(Unk089BCB48 *self);
}

f32 func_09B1DFB0_game_task(Unk089BCB48 *self) {
    Unk089BCB48_790 *p = &self->unk790;
    if ((s32)((self->unk638 & 0x20) != 0) == 0) {
        return p->unk4A / 8.0f;
    }
    return p->unk4A / 5.0f;
}
