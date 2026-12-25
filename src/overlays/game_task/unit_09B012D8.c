/* unit_09B012D8: 0x09B012D8-0x09B01378, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B012D8_game_task.
 */
#include "unk_objects.h"

/* func_09B012D8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B01378_game_task(Unk09AC46B0 *self);
extern void func_09B013E0_game_task(Unk09AC46B0 *self);
extern void func_09B014A8_game_task(Unk09AC46B0 *self);
extern void func_09B01550_game_task(Unk09AC46B0 *self);
extern void func_09B015C0_game_task(Unk09AC46B0 *self);

void func_09B012D8_game_task(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09B01378_game_task(self);
        break;
    case 1:
        func_09B013E0_game_task(self);
        break;
    case 2:
        func_09B014A8_game_task(self);
        break;
    case 3:
        func_09B01550_game_task(self);
        break;
    case 4:
        func_09B015C0_game_task(self);
        break;
    }
}
