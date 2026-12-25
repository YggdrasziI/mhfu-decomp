/* unit_09ABDA58: 0x09ABDA58-0x09ABDA88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABDA58_game_task.
 */
#include "unk_objects.h"

/* func_09ABDA58_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

void *func_09ABDA58_game_task(Unk09AC46B0 *self, u8 i) {
    void **tbl = *(void ***)(*(char **)&self->unk4C8 + 0xC);

    if (tbl == 0) {
        return 0;
    }
    return tbl[i];
}
