/* unit_09D30310: module em20 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D30310_em20 (virtual tail
 * call, vtable +0x24), func_09D30320_em20, func_09D30330_em20 and
 * func_09D30340_em20 (virtual tail calls, vtable +0x28) and
 * func_09D30350_em20 (empty).
 * C++ for the virtual calls.
 */

#pragma exceptions off

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

void func_09D30310_em20(Obj *obj) {
    obj->vfunc_24();
}

void func_09D30320_em20(Obj *obj) {
    obj->vfunc_28();
}

void func_09D30330_em20(Obj *obj) {
    obj->vfunc_28();
}

void func_09D30340_em20(Obj *obj) {
    obj->vfunc_28();
}

void func_09D30350_em20(void) {
}

}
