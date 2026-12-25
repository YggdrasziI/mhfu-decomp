/* unit_09AC7600: 0x09AC7600-0x09AC7658, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7600_game_task.
 */
#include "unk_objects.h"

/* func_09AC7600_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern u8 func_09AC7908_game_task(Unk09AC46B0 *self, s32 *out);

void func_09AC7600_game_task(Unk09AC46B0 *self) {
    s32 tmp;

    switch (func_09AC7908_game_task(self, &tmp)) {
    case 1:
    case 2:
        ((u8 *)self)[0x1D4]++;
        break;
    }
}
