/* unit_09D28C58: module em02 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D28C58_em02 (virtual tail
 * call, vtable +0x24), func_09D28C68_em02, func_09D28C78_em02 and
 * func_09D28C88_em02 (virtual tail calls, vtable +0x28) and
 * func_09D28C98_em02 (tail call to func_09B672F8).
 * C++ for the virtual calls.
 */
#include "unk_lists.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8(Unk09C18FD0_502C *);

void Unk089BE7AC::func_09D28C58_em02() {
    this->vfunc_24();
}

void Unk089BE7AC::func_09D28C68_em02() {
    this->vfunc_28();
}

void Unk089BE7AC::func_09D28C78_em02() {
    this->vfunc_28();
}

void Unk089BE7AC::func_09D28C88_em02() {
    this->vfunc_28();
}

void Unk089BE7AC::func_09D28C98_em02(s32 arg1) {
    func_09B672F8((Unk09C18FD0_502C *)(s32)this);
}

}
