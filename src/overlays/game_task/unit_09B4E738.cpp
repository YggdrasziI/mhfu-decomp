/* unit_09B4E738: 0x09B4E738-0x09B4E740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E738_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09B4E738_game_task: tail call to func_09B4E600_game_task(obj). */

extern "C" {
extern void func_09B4E600_game_task(Unk09AC46B0 *obj);
}

void Unk089BCD40::func_09B4E738_game_task() {
    func_09B4E600_game_task(this);
}
