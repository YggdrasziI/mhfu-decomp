/* unit_09B97E60: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, func_09B97E60_game_task (virtual tail
 * call, vtable +0x24), func_09B97E70_game_task, func_09B97E80_game_task and
 * func_09B97E90_game_task (virtual tail calls, vtable +0x28) and
 * func_09B97EA0_game_task (empty).
 * C++ for the virtual calls.
 */

#pragma exceptions off

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

void func_09B97E60_game_task(Obj *obj) {
    obj->vfunc_24();
}

void func_09B97E70_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B97E80_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B97E90_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B97EA0_game_task(void) {
}

}
