/* unit_09ABD690: 0x09ABD690-0x09ABD6C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD690_game_task.
 */
#include "unk_objects.h"

/* func_09ABD690_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

u8 *func_09ABD690_game_task(Unk09AC46B0 *self, u8 idx) {
    u8 **tbl = self->unk4C8->unk24;
    if (tbl == 0) {
        return 0;
    }
    return tbl[idx];
}
