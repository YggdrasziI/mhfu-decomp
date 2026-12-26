/* unit_09B8AF90: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8AF90_game_task.
 */
#include "unk_lists.h"

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

static inline void set_step(Unk089BD6A4 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD6A4::func_09B8AF90_game_task() {
    this->unk14 = 0;
    if (this->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk84);
        this->unk84 = 0;
    }
    set_step(this);
}

}
