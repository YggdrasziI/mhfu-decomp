/* unit_09D26A68: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26A68_em58.
 * Same code as func_09AB0750_game_task (src/overlays/game_task/unit_09AB0750.cpp) with other symbols.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {


void Unk089BF06C::vfunc_1C() {
    this->unk38 = 0;
    this->unk3A = 0;
    PMF pm = &Unk09D19760_19030_0::vfunc_20;

    if (pm) {
        this->unk4C = pm;
    }
    this->vfunc_20();
}

}
