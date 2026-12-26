/* unit_09B67258: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67258_game_task.
 * Same code as func_09D28BE8_em02 (src/overlays/em02/unit_09D28BE8.cpp) with other symbols.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {


void Unk09C18FD0_502C::func_09B67258_game_task() {
    this->unk14 = 0;
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        this->unk78 = pm;
    }
}

}
