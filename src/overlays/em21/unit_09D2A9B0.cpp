/* unit_09D2A9B0: module em21 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D2A9B0_em21 (virtual tail
 * call, vtable +0x24), func_09D2A9C0_em21, func_09D2A9D0_em21 and
 * func_09D2A9E0_em21 (virtual tail calls, vtable +0x28) and
 * func_09D2A9F0_em21 (tail call to func_09B672F8).
 * C++ for the virtual calls.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

extern void func_09B672F8(Unk09C18FD0_502C *, s32);

void func_09D2A9B0_em21(Obj *obj) {
    obj->vfunc_24();
}

void func_09D2A9C0_em21(Obj *obj) {
    obj->vfunc_28();
}

void func_09D2A9D0_em21(Obj *obj) {
    obj->vfunc_28();
}

void func_09D2A9E0_em21(Obj *obj) {
    obj->vfunc_28();
}

void func_09D2A9F0_em21(s32 arg0, s32 arg1) {
    func_09B672F8((Unk09C18FD0_502C *)arg0, arg1);
}

}
