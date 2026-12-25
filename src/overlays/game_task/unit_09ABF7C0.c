/* unit_09ABF7C0: 0x09ABF7C0-0x09ABF7D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABF7C0_game_task.
 */
#include "unk_objects.h"

/* func_09ABF7C0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

u8 *func_09ABF7C0_game_task(Unk09AC46B0 *self, u8 *p) {
    ((char *)self)[0x52D] = *p;
    return p + 1;
}
