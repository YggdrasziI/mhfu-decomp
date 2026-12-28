/* unit_09ABDA28: 0x09ABDA28-0x09ABDA58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABDA28_game_task.
 */

/* func_09ABDA28_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;

u8 *func_09ABDA28_game_task(Unk09AC46B0 *self, u8 i) {
    u8 **tbl;

    tbl = self->unk4C8->unk8;
    if (tbl == 0) {
        return 0;
    }
    return tbl[i];
}
