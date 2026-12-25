/* unit_09AE3A58: 0x09AE3A58-0x09AE3AA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE3A58_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AE3A58_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
void func_09AE3AA0_game_task(Unk089BC170 *arg0);
void func_09AE3A58_game_task(Unk089BC170 *arg0);
}

void func_09AE3A58_game_task(Unk089BC170 *arg0) {
    Unk089BC170_790 *p = &arg0->unk790;

    switch (p->unk10) {
    case 0:
        p->unk10 = p->unk10 + 1;
        break;
    case 1:
        func_09AE3AA0_game_task(arg0);
        break;
    }
}
