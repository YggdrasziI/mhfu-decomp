/* unit_09B6AE68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6AE68_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef signed char s8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s8 D_09BFDF30_game_task[];
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_draw(Unk09C18FD0_50A0 *p, Unk09C18FD0_502C *o, PMFNode pm) {
    if (o != 0 && pm) {
        p->unk30 = o;
        p->unk34 = pm;
    }
}

static inline void set_step(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD35C::vfunc_20() {
    switch (D_09BFDF30_game_task[this->unkD]) {
    case 1:
        this->func_09B6B428_game_task();
        break;
    case 2:
        this->func_09B6B528_game_task();
        break;
    default:
        this->func_09B6AFE8_game_task();
        break;
    }
    vec_copy(&this->unk40, &this->unk50);
    this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (this->unk84 != 0) {
        set_draw(this->unk84, this, &Unk09C18FD0_502C::vfunc_10);
    } else {
        this->func_09B672F8_game_task();
        return;
    }
    this->func_09B671B8_game_task();
    this->vfunc_24();
    set_step(this, &Unk09C18FD0_502C::vfunc_24);
}

}
