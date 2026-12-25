/* unit_09AC2CE8: 0x09AC2CE8-0x09AC2D40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2CE8_game_task.
 */
#include "unk_objects.h"

/* func_09AC2CE8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

char *func_09AC2CE8_game_task(Unk09AC46B0 *p, char *arg1) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (p->unk6D9 & (1 << i)) {
            p->unk504 = i;
        }
    }
    if (p->unk6DB) {
        p->unk57A = 2;
    }
    p->unk506 = 1;
    p->unk508 = 0;
    return arg1;
}
