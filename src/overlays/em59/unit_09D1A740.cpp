/* unit_09D1A740: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A740_em59.
 * Same code as func_09D28BE8_em02 (src/overlays/em02/unit_09D28BE8.cpp) with other symbols.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {


void Unk089BF094::vfunc_28() {
    this->unk14 = 0;
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        this->unk78 = pm;
    }
}

}
