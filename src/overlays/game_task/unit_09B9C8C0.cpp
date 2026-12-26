/* unit_09B9C8C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C8C0_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();
extern "C" {


static inline void set_pmf(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_24;

    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD94C::vfunc_2C() {
    Unk09C18FD0_502C *o = this;

    set_pmf(o);
    o->unk1D += 2;
    this->vfunc_24();
}

}
