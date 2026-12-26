/* unit_09B843A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B843A0_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

void Unk089BD4B0::vfunc_28() {
    this->unk14 = 0;
    this->unk140 = 0;
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        *(PMF *)&this->unk78 = pm;
    }
    if (this->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk84);
        *(char * *)&this->unk84 = 0;
    }
    if (this->unkD == 4) {
        this->func_09B84448_game_task();
    }
}

}
