/* unit_09B15298: 0x09B15298-0x09B152D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B15298_game_task.
 *
 * func_09B15298_game_task: calls func_09B167F0_game_task on the object, then
 * its virtual method at vtable offset 0x88 with (0, 1, 0). VObj is a
 * placeholder class.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;

extern "C" {

void func_09B167F0_game_task(Unk09AC46B0 *o);

void Unk089BC950::func_09B15298_game_task() {
    func_09B167F0_game_task(this);
    this->vfunc_88(0, 1, 0);
}

}
