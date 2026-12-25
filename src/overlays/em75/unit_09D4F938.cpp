/* unit_09D4F938: module em75 (ULES01213)
 * Bounds (hypothesis): four functions, func_09D4F938_em75,
 * func_09D4F948_em75 and func_09D4F958_em75 (virtual tail calls, vtable
 * +0x24) and func_09D4F968_em75 (tail call to func_09B672F8).
 * C++ for the virtual calls.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern void func_09B672F8(Unk09C18FD0_502C *, s32);

void func_09D4F938_em75(Unk09C18FD0_502C *obj) {
    obj->vfunc_24();
}

void func_09D4F948_em75(Unk09C18FD0_502C *obj) {
    obj->vfunc_24();
}

void func_09D4F958_em75(Unk09C18FD0_502C *obj) {
    obj->vfunc_24();
}

void func_09D4F968_em75(Unk09C18FD0_502C *arg0, s32 arg1) {
    func_09B672F8((Unk09C18FD0_502C *)(s32)arg0, arg1);
}

}
