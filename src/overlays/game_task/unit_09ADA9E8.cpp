/* unit_09ADA9E8: 0x09ADA9E8-0x09ADAA28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA9E8_game_task.
 */

/* func_09ADA9E8_game_task: resets the object (func_09ADA890_game_task),
 * then calls its virtual method at vtable +0x88 with (0, 1, 0).
 * C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;

extern "C" {
void func_09ADA890_game_task(Unk09AC46B0 *obj);

void Unk089BC074::func_09ADA9E8_game_task() {
    func_09ADA890_game_task(this);
    this->vfunc_88(0, 1, 0);
}
}
