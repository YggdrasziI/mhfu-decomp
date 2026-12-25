/* unit_09AF7850: 0x09AF7850-0x09AF7880, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7850_game_task.
 */
#include "unk_objects.h"

/* func_09AF7850_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AF7768_game_task(Unk09AC46B0 *self);

void func_09AF7850_game_task(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09AF7768_game_task(self);
        break;
    }
}
