/* unit_09B31BE8: 0x09B31BE8-0x09B31C18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31BE8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B31BE8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09B31BE8_game_task(Unk089BCC44 *self, u16 idx);
}

void func_09B31BE8_game_task(Unk089BCC44 *self, u16 idx) {
    Unk089BCC44_790 *p = &self->unk790;

    switch (idx) {
    case 0:
        p->unk54 = 0;
        break;
    case 1:
        p->unk55 = 0;
        break;
    case 2:
        p->unk56 = 0;
        break;
    }
}
