/* unit_09D30770: module em82 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D30770_em82 (virtual tail
 * call, vtable +0x24), func_09D30780_em82, func_09D30790_em82 and
 * func_09D307A0_em82 (virtual tail calls, vtable +0x28) and
 * func_09D307B0_em82 (empty).
 * C++ for the virtual calls.
 */

#pragma exceptions off

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

void func_09D30770_em82(Obj *obj) {
    obj->vfunc_24();
}

void func_09D30780_em82(Obj *obj) {
    obj->vfunc_28();
}

void func_09D30790_em82(Obj *obj) {
    obj->vfunc_28();
}

void func_09D307A0_em82(Obj *obj) {
    obj->vfunc_28();
}

void func_09D307B0_em82(void) {
}

}
