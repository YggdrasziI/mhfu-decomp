/* unit_09D1D748: module em54 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D1D748_em54 (virtual tail
 * call, vtable +0x24), func_09D1D758_em54, func_09D1D768_em54 and
 * func_09D1D778_em54 (virtual tail calls, vtable +0x28) and
 * func_09D1D788_em54 (tail call to func_09B672F8).
 * C++ for the virtual calls.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8(Unk09C18FD0_502C *);

void Unk089BEBD4::func_09D1D748_em54() {
    this->vfunc_24();
}

void Unk089BEBD4::func_09D1D758_em54() {
    this->vfunc_28();
}

void Unk089BEBD4::func_09D1D768_em54() {
    this->vfunc_28();
}

void Unk089BEBD4::func_09D1D778_em54() {
    this->vfunc_28();
}

void Unk089BEBD4::func_09D1D788_em54(s32 arg1) {
    func_09B672F8((Unk09C18FD0_502C *)(s32)this);
}

}
