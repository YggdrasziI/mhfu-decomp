/* unit_09B1D180: 0x09B1D180-0x09B1D1B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D180_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B1D180_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
void func_09B1D180_game_task(Unk089BCA4C *e);
}

void func_09B1D180_game_task(Unk089BCA4C *e) {
    Unk089BCA4C_790 *p = &e->unk790;

    switch (p->unk0) {
    case 0:
        p->unk0 = p->unk0 + 1;
        break;
    case 1:
        break;
    }
}
