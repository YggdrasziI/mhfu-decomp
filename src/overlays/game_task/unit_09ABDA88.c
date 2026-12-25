/* unit_09ABDA88: 0x09ABDA88-0x09ABDAB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABDA88_game_task.
 */
#include "unk_objects.h"

/* func_09ABDA88_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

s32 func_09ABDA88_game_task(Unk09AC46B0 *self, u8 idx) {
    s32 *tbl = *(s32 **)(*(char **)&self->unk4C8 + 0x10);
    if (tbl == 0) {
        return 0;
    }
    return tbl[idx];
}
