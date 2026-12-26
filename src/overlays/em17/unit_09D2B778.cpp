/* unit_09D2B778: module em17 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D2B778_em17 (virtual tail
 * call, vtable +0x24), func_09D2B788_em17, func_09D2B798_em17 and
 * func_09D2B7A8_em17 (virtual tail calls, vtable +0x28) and
 * func_09D2B7B8_em17 (tail call to func_09B672F8).
 * C++ for the virtual calls.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8(Unk09C18FD0_502C *);

void Unk089BE9B8::func_09D2B778_em17() {
    this->vfunc_24();
}

void Unk089BE9B8::func_09D2B788_em17() {
    this->vfunc_28();
}

void Unk089BE9B8::func_09D2B798_em17() {
    this->vfunc_28();
}

void Unk089BE9B8::func_09D2B7A8_em17() {
    this->vfunc_28();
}

void Unk089BE9B8::func_09D2B7B8_em17(s32 arg1) {
    func_09B672F8((Unk09C18FD0_502C *)(s32)this);
}

}
