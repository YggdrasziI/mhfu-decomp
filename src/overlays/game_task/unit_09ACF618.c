/* unit_09ACF618: 0x09ACF618-0x09ACF688, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF618_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09ACF618_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

s32 func_09ACF618_game_task(Unk09AC46B0 *self, s32 step, s16 max, s16 period) {
    s16 v;

    if (period != 0 && D_089CC438->unk1C % period != 0) {
        return 0;
    }
    if (self->unk2E4 >= max) {
        return 0;
    }
    v = self->unk2E4 + step;
    self->unk2E4 = v;
    if (v >= max) {
        self->unk2E4 = max;
        return 1;
    }
    return 0;
}
