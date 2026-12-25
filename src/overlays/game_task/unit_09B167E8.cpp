/* unit_09B167E8: 0x09B167E8-0x09B167F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B167E8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09B167E8_game_task (game_task.ovl, ULES01213): tail call to
 * func_09AD0548_game_task with the same argument.
 */
extern "C" {
extern void func_09AD0548_game_task(Unk09AC46B0 *self);
}

void Unk089BC950::func_09B167E8_game_task() {
    func_09AD0548_game_task(this);
}
