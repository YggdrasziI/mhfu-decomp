/* unit_09B15128: 0x09B15128-0x09B15170, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B15128_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B15128_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern "C" {
extern void func_09B15088_game_task(Unk089BC854 *arg0);
void func_09B15128_game_task(Unk089BC854 *arg0);
}

void func_09B15128_game_task(Unk089BC854 *arg0) {
    Unk089BC854_790 *p = &arg0->unk790;

    switch (p->unk0) {
    case 0:
        p->unk0 = p->unk0 + 1;
        break;
    case 1:
        func_09B15088_game_task(arg0);
        break;
    }
}
