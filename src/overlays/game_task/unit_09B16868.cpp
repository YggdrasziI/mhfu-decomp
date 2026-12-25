/* unit_09B16868: 0x09B16868-0x09B16870, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16868_game_task.
 */

/* func_09B16868_game_task (game_task.ovl, ULES01213): tail call to
 * func_09B167F0_game_task. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

extern "C" {
extern void func_09B167F0_game_task(Unk09AC46B0 *o);
}

void Unk089BC950::func_09B16868_game_task() {
    func_09B167F0_game_task(this);
}
