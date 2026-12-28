/* unit_09B62818: 0x09B62818-0x09B62848, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B62818_game_task.
 */

/* func_09B62818_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;

s32 func_09B62818_game_task(Unk09AC46B0 *self) {
    s32 n;
    s32 i;

    n = 0;
    for (i = 0; i < 24; i++) {
        if (*(u16 *)((char *)self + 0x796) != 0) {
            n++;
        }
        (char *)self += 4;
    }
    return n;
}
