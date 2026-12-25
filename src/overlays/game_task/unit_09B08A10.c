/* unit_09B08A10: 0x09B08A10-0x09B08A18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08A10_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

extern void func_09B0DDC8_game_task(Unk09AC46B0 *a0);

/* func_09B08A10_game_task (game_task.ovl, ULES01213): tail call. */
void func_09B08A10_game_task(Unk09AC46B0 *a0, Unk089BC65C_790 *arg1) {
    func_09B0DDC8_game_task((Unk09AC46B0 *)((void *)a0));
}
