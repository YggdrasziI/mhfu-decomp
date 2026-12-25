/* unit_09AF7700: 0x09AF7700-0x09AF7768, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7700_game_task.
 */
#include "unk_objects.h"

/* func_09AF7700_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

void func_09AF7498_game_task(Unk09AC46B0 *self);
void func_09AF7650_game_task(Unk09AC46B0 *self);

void func_09AF7700_game_task(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09AF7498_game_task((Unk09AC46B0 *)(char *)self);
        break;
    case 1:
        func_09AF7498_game_task((Unk09AC46B0 *)(char *)self);
        break;
    case 2:
        func_09AF7650_game_task((Unk09AC46B0 *)(char *)self);
        break;
    }
}
