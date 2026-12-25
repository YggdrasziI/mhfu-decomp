/* unit_09D2F548: module em40 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D2F548_em40 (virtual tail
 * call, vtable +0x24), func_09D2F558_em40, func_09D2F568_em40 and
 * func_09D2F578_em40 (virtual tail calls, vtable +0x28) and
 * func_09D2F588_em40 (tail call to func_09B672F8).
 * C++ for the virtual calls.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8(Unk09C18FD0_502C *, s32);

void func_09D2F548_em40(Unk09C18FD0_502C *obj) {
    obj->vfunc_24();
}

void func_09D2F558_em40(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09D2F568_em40(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09D2F578_em40(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09D2F588_em40(Unk09C18FD0_502C *arg0, s32 arg1) {
    func_09B672F8((Unk09C18FD0_502C *)(s32)arg0, arg1);
}

}
