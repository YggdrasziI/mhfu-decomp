/* unit_09ABDA28: 0x09ABDA28-0x09ABDA58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABDA28_game_task.
 */

/* func_09ABDA28_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
#include "unk_objects.h"

typedef unsigned char u8;

char *func_09ABDA28_game_task(UnkObj_A *self, u8 i) {
    char **tbl;

    tbl = *(char ***)(*(char **)((char *)self + 0x4C8) + 0x8);
    if (tbl == 0) {
        return 0;
    }
    return tbl[i];
}
