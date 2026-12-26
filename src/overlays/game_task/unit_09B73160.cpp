/* unit_09B73160: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B73160_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {


void Unk089BD3E4::vfunc_24() {
    if (this->unk14 != 0) {
        return;
    }
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        this->unk78 = pm;
    }
}

}
