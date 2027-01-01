/* unit_09B88600: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B88600_game_task.
 * Owns two pointers to virtual members, 12 bytes each, 8-aligned:
 * 0x09C03D60 {0, 0x10, 0} (v2) and 0x09C03D70 {0, 0x24, 0} (v7).
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void set_owner(Unk09C18FD0_50A0 *n, Unk09C18FD0_502C *o, PMFNode pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD5D8::vfunc_20() {
    this->func_09B872E0_game_task();
    if (this->unkD != 8) {
        *(Unk09C18FD0_50A0 **)&this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (((Unk09C18FD0_50A0 *)this->unk84) != 0) {
            set_owner(((Unk09C18FD0_50A0 *)this->unk84), this, &Unk09C18FD0_502C::vfunc_10);
        } else {
            this->func_09B672F8_game_task();
            return;
        }
    }
    this->func_09B671B8_game_task();
    set_pm(this, &Unk09C18FD0_502C::vfunc_24);
    this->vfunc_24();
}

}
