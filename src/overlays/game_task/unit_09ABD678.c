/* unit_09ABD678: 0x09ABD678-0x09ABD690, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD678_game_task.
 */
#include "unk_objects.h"

/* func_09ABD678_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

int func_09ABD690_game_task(Unk09AC46B0 *self, u8 c);

int func_09ABD678_game_task(Unk09AC46B0 *self, u8 *p) {
    self->unk537 = *p;
    *(u8 **)&self->unk4EC = p + 1;
    return func_09ABD690_game_task(self, self->unk537);
}
