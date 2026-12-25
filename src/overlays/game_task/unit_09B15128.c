/* unit_09B15128: 0x09B15128-0x09B15170, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B15128_game_task.
 */
#include "unk_objects.h"

/* func_09B15128_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern void func_09B15088_game_task(Unk09AC46B0 *arg0);

void func_09B15128_game_task(Unk09AC46B0 *arg0) {
    u8 *p = (u8 *)(arg0->unk790);

    switch (*p) {
    case 0:
        *p = *p + 1;
        break;
    case 1:
        func_09B15088_game_task(arg0);
        break;
    }
}
