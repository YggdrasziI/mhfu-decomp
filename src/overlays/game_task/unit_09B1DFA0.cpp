/* unit_09B1DFA0: 0x09B1DFA0-0x09B1DFA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1DFA0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09B1DFA0_game_task (game_task.ovl, ULES01213): tail call */
#pragma optimize_for_size off
typedef int s32;

extern "C" {
extern void func_09B1DC38_game_task(Unk09AC46B0 *self, s32 arg1);
}

void Unk089BCB48::func_09B1DFA0_game_task() {
    func_09B1DC38_game_task(this, 1);
}
