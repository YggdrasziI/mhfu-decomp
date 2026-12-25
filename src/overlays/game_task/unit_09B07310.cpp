/* unit_09B07310: 0x09B07310-0x09B07318, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07310_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

extern "C" {
extern void func_09B07060_game_task(Unk09AC46B0 *a0);
}

/* func_09B07310_game_task (game_task.ovl, ULES01213): tail call. */
void Unk089BC65C::func_09B07310_game_task() {
    func_09B07060_game_task(this);
}
