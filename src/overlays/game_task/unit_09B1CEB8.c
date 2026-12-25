/* unit_09B1CEB8: 0x09B1CEB8-0x09B1CF08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CEB8_game_task (0x4C), then
 * 4 bytes of alignment padding.
 */
#include "unk_objects.h"

/* func_09B1CEB8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B1CF20_game_task(Unk09AC46B0 *self);
extern void func_09B1CF78_game_task(Unk09AC46B0 *self);

void func_09B1CEB8_game_task(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09B1CF20_game_task(self);
        break;
    case 1:
        func_09B1CF78_game_task(self);
        break;
    }
}
