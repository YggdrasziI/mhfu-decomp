/* unit_09B30660: 0x09B30660-0x09B30668, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B30660_game_task.
 */
#include "unk_objects.h"

/* func_09B30660_game_task: forwards to func_09AD0548_game_task (tail call). */
#pragma optimize_for_size off
#pragma exceptions off

extern "C" void func_09AD0548_game_task(UnkObj_A *self);

extern "C" void func_09B30660_game_task(char *self) {
    func_09AD0548_game_task((UnkObj_A *)self);
}
