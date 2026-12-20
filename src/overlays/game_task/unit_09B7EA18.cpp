/* unit_09B7EA18: module game_task (ULES01213)
 * Bounds (hypothesis): four functions, func_09B7EA18_game_task, func_09B7EA28_game_task,
 * func_09B7EA38_game_task (0x10 each) and func_09B7EA48_game_task (0x8).
 */
/* Three virtual tail calls (vtable +0x28) and an empty function.
 * C++ for the virtual calls. */

#pragma exceptions off

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

void func_09B7EA18_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B7EA28_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B7EA38_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B7EA48_game_task(void) {
}

}
