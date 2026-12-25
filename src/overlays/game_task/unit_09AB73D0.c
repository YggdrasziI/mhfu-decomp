/* unit_09AB73D0: 0x09AB73D0-0x09AB7410, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB73D0_game_task.
 */
#include "unk_objects.h"

/* func_09AB73D0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

void func_09AB73D0_game_task(Unk09AC46B0 *self, s32 v) {
    u8 f = self->unk4C1;

    if (f & 0x20) {
        *(s32 *)&self->unk4D0 = v;
    } else if (f & 0x10) {
        *(s32 *)&self->unk4D4 = v;
    } else if (f & 0x1) {
        *(s32 *)&self->unk4D8 = v;
    } else {
        self->unk4CC = v;
    }
}
