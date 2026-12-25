/* unit_09ABFD90: 0x09ABFD90-0x09ABFDB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABFD90_game_task.
 */
#include "unk_objects.h"

/* func_09ABFD90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

char *func_09ABFD90_game_task(Unk09AC46B0 *self, char *arg1) {
    self->unk506 = 7;
    self->unk508 = ((u8 *)self)[0x54C];
    self->unk504 = ((u8 *)self)[0x54D];
    return arg1;
}
