/* unit_09AE0698: 0x09AE0698-0x09AE06A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0698_game_task, a tail call
 * to func_09AE06A0_game_task with its argument unchanged.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

extern "C" {
extern void func_09AE06A0_game_task(Unk09AC46B0 *arg0);
}

void Unk089BC170::func_09AE0698_game_task() {
    func_09AE06A0_game_task(this);
}
