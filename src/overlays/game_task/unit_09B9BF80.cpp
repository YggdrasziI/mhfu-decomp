/* unit_09B9BF80: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BF80_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {


static inline void set_pmf(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD908::vfunc_24() {
    this->unk1D = 0x63;
    if (++this->unkC2 > this->unk8B) {
        this->unk1D = 0;
        set_pmf(this);
    }
}

}
