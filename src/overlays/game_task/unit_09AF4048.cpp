/* unit_09AF4048: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4048_game_task, a direct
 * tail call to func_09AF3CB0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

extern "C" {
extern void func_09AF3CB0_game_task(Unk09AC46B0 *);
}

void Unk089BC368::func_09AF4048_game_task() {
    func_09AF3CB0_game_task(this);
}
