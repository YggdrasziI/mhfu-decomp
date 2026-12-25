/* unit_09AC32F8: 0x09AC32F8-0x09AC3328, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC32F8_game_task.
 */
#include "unk_objects.h"

/* func_09AC32F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

u8 *func_09AC32F8_game_task(Unk09AC46B0 *self, u8 idx) {
    void **tbl = ((void ***)(*(char **)&self->unk4C8))[2];
    if (tbl == 0) {
        return 0;
    }
    return tbl[idx];
}
