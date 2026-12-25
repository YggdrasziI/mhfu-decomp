/* unit_09B5D668: 0x09B5D668-0x09B5D6A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D668_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;

extern "C" void func_09B5D5D8_game_task(Unk09AC46B0 *o);

/* func_09B5D668_game_task: calls func_09B5D5D8_game_task on o, then the
 * virtual at vtable +0x88 with (0, 1, 0).
 */
void Unk089BD034::func_09B5D668_game_task() {
    func_09B5D5D8_game_task(this);
    this->vfunc_88(0, 1, 0);
}
