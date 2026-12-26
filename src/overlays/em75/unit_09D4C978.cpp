/* unit_09D4C978: module em75 (ULES01213)
 * Bounds (hypothesis): four functions, func_09D4C978_em75,
 * func_09D4C988_em75 and func_09D4C998_em75 (virtual tail calls, vtable
 * +0x24) and func_09D4C9A8_em75 (tail call to func_09B672F8).
 * C++ for the virtual calls.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

void Unk089BF3F8::func_09D4C978_em75() {
    this->vfunc_24();
}

void Unk089BF3F8::func_09D4C988_em75() {
    this->vfunc_24();
}

void Unk089BF3F8::func_09D4C998_em75() {
    this->vfunc_24();
}

void Unk089BF3F8::func_09D4C9A8_em75(s32 arg1) {
    this->func_09B672F8_game_task();
}

}
