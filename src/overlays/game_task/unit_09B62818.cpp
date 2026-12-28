/* unit_09B62818: 0x09B62818-0x09B62848, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B62818_game_task.
 */

/* func_09B62818_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;

extern "C" s32 func_09B62818_game_task(Unk089BD130 *self) {
    s32 n;
    s32 i;

    n = 0;
    for (i = 0; i < 24; i++) {
        if (self->unk790.unk6[i].unk0 != 0) {
            n++;
        }
    }
    return n;
}
