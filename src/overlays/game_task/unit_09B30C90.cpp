/* unit_09B30C90: 0x09B30C90-0x09B30C98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B30C90_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09B30C90_game_task (game_task.ovl, ULES01213): tail call to
 * func_09B306D8_game_task with the same argument.
 */
extern "C" {
extern void func_09B306D8_game_task(Unk09AC46B0 *self);
}

void Unk089BCC44::func_09B30C90_game_task() {
    func_09B306D8_game_task(this);
}
