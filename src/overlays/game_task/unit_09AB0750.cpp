/* unit_09AB0750: 0x09AB0750-0x09AB07D4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB0750_game_task.
 * Clears the halfwords at +0x38 and +0x3A, copies the pointer to member
 * read from D_09BB87C0/D_09BB87C8 to +0x4C when __ptmf_test accepts it,
 * then calls the virtual function at vtable offset 0x20. Offsets are raw.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {


void Unk089BB454::vfunc_1C() {
    this->unk38 = 0;
    this->unk3A = 0;
    PMF pm = &Unk09D19760_19030_0::vfunc_20;

    if (pm) {
        this->unk4C = pm;
    }
    this->vfunc_20();
}

}
