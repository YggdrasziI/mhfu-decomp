/* unit_09AD7728: 0x09AD7728-0x09AD7750, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7728_game_task.
 */
#include "unk_objects.h"

/* func_09AD7728_game_task (game_task.ovl, ULES01213) */
void func_09AD7728_game_task(Unk09AC46B0 *a0, unsigned short bit) {
    unsigned short mask = 1 << bit;
    a0->unk774 = *(unsigned short *)&a0->unk776 |= mask;
}
