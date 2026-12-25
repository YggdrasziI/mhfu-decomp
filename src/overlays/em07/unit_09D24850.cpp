/* unit_09D24850: module em07 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D24850_em07, func_09D24860_em07,
 * func_09D24870_em07 and func_09D24880_em07 (virtual tail calls,
 * vtable +0x28) and func_09D24890_em07 (tail call to func_09B672F8).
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

void func_09D24850_em07(Obj *obj) {
    obj->vfunc_28();
}

void func_09D24860_em07(Obj *obj) {
    obj->vfunc_28();
}

void func_09D24870_em07(Obj *obj) {
    obj->vfunc_28();
}

void func_09D24880_em07(Obj *obj) {
    obj->vfunc_28();
}

void func_09D24890_em07(s32 arg0, s32 arg1) {
    func_09B672F8((Unk09C18FD0_502C *)arg0, arg1);
}

}
