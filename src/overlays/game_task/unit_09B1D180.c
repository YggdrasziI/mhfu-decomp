/* unit_09B1D180: 0x09B1D180-0x09B1D1B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D180_game_task.
 */
#include "unk_objects.h"

/* func_09B1D180_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09B1D180_game_task(Unk09AC46B0 *e) {
    u8 *p = (u8 *)(e->unk790);

    switch (*p) {
    case 0:
        *p = *p + 1;
        break;
    case 1:
        break;
    }
}
