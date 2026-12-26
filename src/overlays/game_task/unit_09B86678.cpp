/* unit_09B86678: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B86678_game_task.
 * C++ for the virtual call.
 */
#include "unk_lists.h"

extern "C" {

extern void func_09B672F8_game_task(Unk089BD548 *);

void Unk089BD548::func_09B86678_game_task() {
    if (this->unk8B != 0) {
        this->vfunc_48();
    }
    func_09B672F8_game_task(this);
}

}
