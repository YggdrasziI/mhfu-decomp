/* unit_09B5CDC8: 0x09B5CDC8-0x09B5CDD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5CDC8_game_task.
 */
#include "unk_objects.h"

extern void func_09AD0548_game_task(UnkObj_A *self);

/* func_09B5CDC8_game_task: forwards to func_09AD0548_game_task (tail call). */
void func_09B5CDC8_game_task(char *self) {
    func_09AD0548_game_task((UnkObj_A *)self);
}
