/* unit_09B0F368: 0x09B0F368-0x09B0F370, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F368_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09B0F368_game_task (game_task.ovl, ULES01213) */
extern "C" {
extern void func_09B0F188_game_task(Unk09AC46B0 *arg0);
}

void Unk089BC854::func_09B0F368_game_task() {
    func_09B0F188_game_task(this);
}
