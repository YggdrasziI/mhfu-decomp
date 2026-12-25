/* unit_09B138E0: 0x09B138E0-0x09B13958, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B138E0_game_task.
 */
#include "unk_objects.h"

/* func_09B138E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;

extern void func_09B13958_game_task(Unk09AC46B0 *self);
extern void func_09B13B20_game_task(Unk09AC46B0 *self);
extern void func_09B13E88_game_task(Unk09AC46B0 *self);

void func_09B138E0_game_task(Unk09AC46B0 *self) {
    self->unk35E = 10;
    self->unk2BA = 10;
    switch (self->unk299) {
    case 0:
        func_09B13958_game_task((Unk09AC46B0 *)(char *)self);
        break;
    case 1:
        func_09B13B20_game_task((Unk09AC46B0 *)(char *)self);
        break;
    case 2:
        func_09B13E88_game_task((Unk09AC46B0 *)(char *)self);
        break;
    }
}
