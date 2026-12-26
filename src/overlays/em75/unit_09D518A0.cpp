/* unit_09D518A0: module em75 (ULES01213)
 * Bounds (hypothesis): four functions, func_09D518A0_em75,
 * func_09D518B0_em75 and func_09D518C0_em75 (virtual tail calls, vtable
 * +0x24) and func_09D518D0_em75 (tail call to func_09B672F8).
 * C++ for the virtual calls.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

void Unk089BF4C4::func_09D518A0_em75() {
    this->vfunc_24();
}

void Unk089BF4C4::func_09D518B0_em75() {
    this->vfunc_24();
}

void Unk089BF4C4::func_09D518C0_em75() {
    this->vfunc_24();
}

void Unk089BF4C4::func_09D518D0_em75(s32 arg1) {
    this->func_09B672F8_game_task();
}

}
