/* unit_09D1EC60: module em54 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D1EC60_em54 (virtual tail
 * call, vtable +0x24), func_09D1EC70_em54, func_09D1EC80_em54 and
 * func_09D1EC90_em54 (virtual tail calls, vtable +0x24) and
 * func_09D1ECA0_em54 (empty).
 * C++ for the virtual calls.
 */

#pragma exceptions off

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

void func_09D1EC60_em54(Obj *obj) {
    obj->vfunc_24();
}

void func_09D1EC70_em54(Obj *obj) {
    obj->vfunc_24();
}

void func_09D1EC80_em54(Obj *obj) {
    obj->vfunc_24();
}

void func_09D1EC90_em54(Obj *obj) {
    obj->vfunc_24();
}

void func_09D1ECA0_em54(void) {
}

}
