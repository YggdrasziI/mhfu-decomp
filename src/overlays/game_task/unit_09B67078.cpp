/* unit_09B67078: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67078_game_task.
 */
#include "unk_nodes.h"

#pragma exceptions off

Unk09C18FD0_502C::Unk09C18FD0_502C() {
    void (Unk09C18FD0_502C::*f)();

    this->unk6C = 3;
    this->unk6D = 0xFF;
    this->unk76 = 0;
    this->unk84 = 0;
    this->unkD9 = 0;
    f = &Unk09C18FD0_502C::vfunc_20;
    if (f != 0) {
        this->unk78 = f;
    }
}
