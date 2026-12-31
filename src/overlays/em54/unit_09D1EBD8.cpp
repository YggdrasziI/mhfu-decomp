/* unit_09D1EBD8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EBD8_em54.
 * Close to func_09D1D6D8_em54 (src/overlays/em54/unit_09D1D6D8.cpp), plus the
 * release of the pointer at +0x84.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

void Unk089BEC5C::vfunc_28() {
    this->unk14 = 0;
    if (this->unk84 != 0) {
        func_09B66CF8(D_09C18FD0_game_task, this->unk84);
        this->unk84 = 0;
    }
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        *(PMF *)&this->unk78 = pm;
    }
}

}
