/* unit_09AAADD0: 0x09AAADD0-0x09AAADF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAADD0_game_task.
 */
#include "unk_objects.h"

/* func_09AAADD0_game_task (game_task.ovl, ULES01213) */
typedef short s16;

void func_09AAADD0_game_task(Unk09A652A0 *self) {
    if (self->unk10F4 <= 0) {
        self->unk10F4 = 9000;
    }
}
