/* unit_09ADAA28: 0x09ADAA28-0x09ADAA30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADAA28_game_task.
 */
#include "unk_objects.h"

/* func_09ADAA28_game_task (game_task.ovl, ULES01213): tail call to
 * func_09ADA890_game_task with the same argument.
 */
void func_09ADA890_game_task(Unk09AC46B0 *p);

void func_09ADAA28_game_task(Unk09AC46B0 *p) {
    func_09ADA890_game_task(p);
}
