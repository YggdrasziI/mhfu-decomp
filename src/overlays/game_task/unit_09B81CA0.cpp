/* unit_09B81CA0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81CA0_game_task.
 * Owns two pointers to virtual members, 12 bytes each, 8-aligned:
 * 0x09C02C80 and 0x09C02C90, both {0, 0x28, 0} (v28).
 */
#include "unk_lists.h"

typedef short s16;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern void func_09B81258_game_task(Unk09C18FD0_502C *);

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD46C::func_09B81CA0_game_task() {
    s16 limit;

    if ((this->unkD == 1 || this->unkD == 4 || this->unkD == 0x12 || this->unkD == 0x18 || this->unkD == 0x2A || this->unkD == 0x2D) && this->unk1D <= 0) {
        func_09B81258_game_task(this);
        this->unk1D = 0;
        set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        return;
    } else {
        if (this->unkD == 0x13 || this->unkD == 0x1A || this->unkD == 0x24) {
            limit = 0x50;
        } else {
            limit = 0x28;
        }
        (this->unkC2)++;
        if (this->unkC2 > limit) {
            this->unk1D = 0;
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
    }
}

}
