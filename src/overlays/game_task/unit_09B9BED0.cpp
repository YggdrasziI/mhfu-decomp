/* unit_09B9BED0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9BED0_game_task.
 */
#include "unk_lists.h"
#include "unk_nodes.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern char D_09C0B028_game_task[];
extern UnkRec28_B *D_09C0AFF0_game_task[];

static inline void set_pmf(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_24;

    if (pm) {
        *(PMF *)&o->unk78 = pm;
    }
}

void Unk089BD908::vfunc_20() {
    this->func_09B67638_game_task(0x80);
    this->func_09B67620_game_task(this->unkD, D_09C0B028_game_task);
    this->unk34 = D_09C0AFF0_game_task[this->unk26];
    this->unk38 = 0;
    this->func_09B671B8_game_task();
    set_pmf(this);
}

}
