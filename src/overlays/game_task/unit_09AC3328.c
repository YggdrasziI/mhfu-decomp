/* unit_09AC3328: 0x09AC3328-0x09AC3348, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC3328_game_task.
 */
#include "unk_objects.h"

/* func_09AC3328_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

u8 *func_09AC3328_game_task(Unk09AC46B0 *a0) {
    u8 **p = a0->unk4C8->unk34;
    if (p == 0) {
        return 0;
    }
    return *p;
}
