/* unit_09AFE968: 0x09AFE968-0x09AFE970, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFE968_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09AFE968_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

extern "C" {
extern void func_09AFE698_game_task(Unk09AC46B0 *a0);
}

void Unk089BC560::func_09AFE968_game_task() {
    func_09AFE698_game_task(this);
}
