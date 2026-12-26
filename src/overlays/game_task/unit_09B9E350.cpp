/* unit_09B9E350: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9E350_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned long long u64;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void set_draw(Unk09C18FD0_50A0 *p, Unk089BDA18 *o, PMFNode pm) {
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

void Unk089BDA18::vfunc_20() {
    this->func_09B9DB40_game_task();
    this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (this->unk84 != 0) {
        set_draw(this->unk84, this, &Unk09C18FD0_502C::vfunc_10);
    } else {
        this->func_09B672F8_game_task();
        return;
    }
    if ((bool)(*(u64 *)((char *)this->unk10 + 0x11E0) & 0x2000000) == 1) {
        this->unkE0 = 1;
    }
    this->func_09B671B8_game_task();
    set_step(this, &Unk09C18FD0_502C::vfunc_24);
    this->vfunc_24();
}

}
