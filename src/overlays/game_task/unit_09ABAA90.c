/* unit_09ABAA90: 0x09ABAA90-0x09ABAAC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABAA90_game_task.
 */
#include "unk_objects.h"

/* func_09ABAA90_game_task (game_task.ovl, ULES01213)
 * The `b` to the next `jr ra` comes from the value kept in a local and
 * returned after the `if`, with the null case as an early `return 0` in the
 * `else`. */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;

u8 *func_09ABAA90_game_task(Unk09AC46B0 *self) {
    u8 ***tbl;
    u8 *r;

    self->unk520 = 0;
    tbl = *(u8 *** *)&self->unk4C8;
    if (tbl != 0) {
        r = (*tbl)[(u16)self->unk500];
    } else {
        return 0;
    }
    return r;
}
