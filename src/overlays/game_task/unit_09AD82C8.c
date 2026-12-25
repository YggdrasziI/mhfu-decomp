/* unit_09AD82C8: 0x09AD82C8-0x09AD8338, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD82C8_game_task.
 */
#include "unk_objects.h"

/* func_09AD82C8_game_task (game_task.ovl, ULES01213) */

int func_09AD82C8_game_task(UnkObj_A *p)
{
    signed char x = *(signed char *)((char *)p + 0x4BC);

    if (x >= 0 && x < 8) {
        return 0;
    }
    if (x >= 8 && x < 16) {
        return 0;
    }
    if (x >= 16 && x < 24) {
        return 1;
    }
    return 2;
}
