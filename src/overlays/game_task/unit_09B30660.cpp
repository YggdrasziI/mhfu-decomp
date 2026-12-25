/* unit_09B30660: 0x09B30660-0x09B30668, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B30660_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B30660_game_task: forwards to func_09AD0548_game_task (tail call). */
#pragma optimize_for_size off
#pragma exceptions off

extern "C" void func_09AD0548_game_task(Unk09AC46B0 *self);

void Unk089BCC44::func_09B30660_game_task() {
    func_09AD0548_game_task(this);
}
