/* unit_09ADAA28: 0x09ADAA28-0x09ADAA30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADAA28_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09ADAA28_game_task (game_task.ovl, ULES01213): tail call to
 * func_09ADA890_game_task with the same argument.
 */
extern "C" {
extern void func_09ADA890_game_task(Unk09AC46B0 *p);
}

void Unk089BC074::func_09ADAA28_game_task() {
    func_09ADA890_game_task(this);
}
