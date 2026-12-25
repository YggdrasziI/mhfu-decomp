/* unit_09B5FC18: 0x09B5FC18-0x09B5FC80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5FC18_game_task.
 */
#include "unk_objects.h"

/* func_09B5FC18_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B5F640_game_task(Unk09AC46B0 *self);
extern void func_09B5F918_game_task(Unk09AC46B0 *self);
extern void func_09B5FB98_game_task(Unk09AC46B0 *self);

void func_09B5FC18_game_task(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09B5F640_game_task((Unk09AC46B0 *)(char *)self);
        break;
    case 1:
        func_09B5F918_game_task((Unk09AC46B0 *)(char *)self);
        break;
    case 2:
        func_09B5FB98_game_task((Unk09AC46B0 *)(char *)self);
        break;
    }
}
