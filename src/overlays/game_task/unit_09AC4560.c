/* unit_09AC4560: 0x09AC4560-0x09AC45B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC4560_game_task.
 */
#include "unk_objects.h"

/* func_09AC4560_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_09AC45B0_game_task(Unk09AC46B0 *self, u16 id);

u8 *func_09AC4560_game_task(Unk09AC46B0 *self, u8 *p) {
    u16 id = (u16)(p[0] << 8) | p[1];

    self->unk511 = func_09AC45B0_game_task(self, id);
    return p + 2;
}
