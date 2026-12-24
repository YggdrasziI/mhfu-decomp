/* unit_09B08A10: 0x09B08A10-0x09B08A18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08A10_game_task.
 */
#include "unk_objects.h"

extern void func_09B0DDC8_game_task(UnkObj_A *a0);

/* func_09B08A10_game_task (game_task.ovl, ULES01213): tail call. */
void func_09B08A10_game_task(UnkObj_A *a0, int arg1) {
    func_09B0DDC8_game_task((UnkObj_A *)(void *)a0);
}
