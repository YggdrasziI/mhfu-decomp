/* unit_09B045F0: 0x09B045F0-0x09B04650, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B045F0_game_task.
 */
#include "unk_objects.h"

/* func_09B045F0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;

void func_09B04650_game_task(Unk09AC46B0 *self);
void func_09B04748_game_task(Unk09AC46B0 *self);

void func_09B045F0_game_task(Unk09AC46B0 *self) {
    self->unk35E = 10;
    self->unk2BA = 10;
    self->unk4B4 = 5;
    switch (self->unk299) {
    case 0:
        func_09B04650_game_task(self);
        break;
    case 1:
        func_09B04748_game_task(self);
        break;
    }
}
