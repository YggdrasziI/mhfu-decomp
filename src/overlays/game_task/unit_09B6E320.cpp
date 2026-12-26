/* unit_09B6E320: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6E320_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_step(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_draw(Unk09C18FD0_50A0 *n, Unk09C18FD0_502C *o, PMFNode pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

void Unk089BD3A0::vfunc_20() {
    this->func_09B6F780_game_task();
    this->func_09B671B8_game_task();
    set_step(this, &Unk09C18FD0_502C::vfunc_24);
    this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (this->unk84 != 0) {
        this->unk84->unk10 = -1;
        vec_copy(&this->unk40, &this->unk84->unk20);
        set_draw(this->unk84, this, &Unk09C18FD0_502C::vfunc_10);
    } else {
        set_step(this, &Unk09C18FD0_502C::vfunc_28);
    }
}

}
