/* unit_09B167E8: 0x09B167E8-0x09B167F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B167E8_game_task.
 */
#include "unk_objects.h"

/* func_09B167E8_game_task (game_task.ovl, ULES01213): tail call to
 * func_09AD0548_game_task with the same argument.
 */
extern void func_09AD0548_game_task(UnkObj_A *self);

void func_09B167E8_game_task(char *self) {
    func_09AD0548_game_task((UnkObj_A *)self);
}
