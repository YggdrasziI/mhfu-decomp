/* unit_09AC2CD0: 0x09AC2CD0-0x09AC2CE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2CD0_game_task.
 */
#include "unk_objects.h"

/* func_09AC2CD0_game_task (game_task.ovl, ULES01213) */
typedef int s32;

s32 func_09AC2CD0_game_task(Unk09AC46B0 *self, s32 arg1) {
    *(s32 *)((char *)self + 0x554) = 0;
    *(s32 *)&self->unk558 = 0;
    self->unk55C = 0;
    self->unk560 = 0;
    return arg1;
}
