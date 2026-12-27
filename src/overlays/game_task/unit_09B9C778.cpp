/* unit_09B9C778: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C778_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_player.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkRec28_B *D_09C0B280_game_task[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

static inline void set_pmf(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD94C::vfunc_24() {
    Unk09A652A0 *e = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, this->unk15);

    switch (this->unkD) {
    case 1:
    case 2:
    case 3:
    default:
        if (++this->unkC4 >= 4 && this->unk8A == 0) {
            this->unk8A += 1;
            this->unk26 += 4;
            this->unk34 = D_09C0B280_game_task[this->unk26];
            this->func_09B9C948_game_task();
        }
        break;
    case 4:
        break;
    }
    if (e->unk33C != 0 || e->unk558 != 0) {
        this->unk1D += 1;
    }
    if (e->unk324[0] != this->unkC2) {
        this->unk14 = 0;
        set_pmf(this);
    }
}

}
