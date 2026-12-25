/* unit_09B58060: 0x09B58060-0x09B580A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58060_game_task.
 */

/* func_09B58060_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x88. */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma optimize_for_size off

typedef int s32;

extern "C" {

void func_09B57FD0_game_task(Unk09AC46B0 *o);

void Unk089BCF38::func_09B58060_game_task() {
    func_09B57FD0_game_task(this);
    this->vfunc_88(2, 9, 0);
}

}
