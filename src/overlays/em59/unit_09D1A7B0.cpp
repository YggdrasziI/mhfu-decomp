/* unit_09D1A7B0: module em59 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D1A7B0_em59 (virtual tail
 * call, vtable +0x24), func_09D1A7C0_em59, func_09D1A7D0_em59 and
 * func_09D1A7E0_em59 (virtual tail calls, vtable +0x28) and
 * func_09D1A7F0_em59 (tail call to func_09B672F8).
 * C++ for the virtual calls.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8(Unk09C18FD0_502C *);

void Unk089BF094::func_09D1A7B0_em59() {
    this->vfunc_24();
}

void Unk089BF094::func_09D1A7C0_em59() {
    this->vfunc_28();
}

void Unk089BF094::func_09D1A7D0_em59() {
    this->vfunc_28();
}

void Unk089BF094::func_09D1A7E0_em59() {
    this->vfunc_28();
}

void Unk089BF094::func_09D1A7F0_em59(s32 arg1) {
    func_09B672F8((Unk09C18FD0_502C *)(s32)this);
}

}
