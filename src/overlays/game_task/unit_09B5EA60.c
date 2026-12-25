/* unit_09B5EA60: 0x09B5EA60-0x09B5EAE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5EA60_game_task.
 */
#include "unk_objects.h"

/* func_09B5EA60_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B5E538_game_task(Unk09AC46B0 *self);
extern void func_09B5E620_game_task(Unk09AC46B0 *self);
extern void func_09B5E790_game_task(Unk09AC46B0 *self);
extern void func_09B5E9D8_game_task(Unk09AC46B0 *self);

void func_09B5EA60_game_task(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09B5E538_game_task((Unk09AC46B0 *)(char *)self);
        break;
    case 1:
        func_09B5E620_game_task((Unk09AC46B0 *)(char *)self);
        break;
    case 2:
        func_09B5E790_game_task((Unk09AC46B0 *)(char *)self);
        break;
    case 3:
        func_09B5E9D8_game_task(self);
        break;
    }
}
