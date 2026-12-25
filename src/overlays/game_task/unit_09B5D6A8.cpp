/* unit_09B5D6A8: 0x09B5D6A8-0x09B5D6B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D6A8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09B5D6A8_game_task (game_task.ovl, ULES01213): forwards its
 * argument to func_09B5D5D8_game_task (tail call). */

extern "C" {
extern void func_09B5D5D8_game_task(Unk09AC46B0 *);
}

void Unk089BD034::func_09B5D6A8_game_task() {
    func_09B5D5D8_game_task(this);
}
