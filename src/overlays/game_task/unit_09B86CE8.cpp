/* unit_09B86CE8: module game_task (ULES01213)
 * Bounds (hypothesis): four functions, func_09B86CE8_game_task (virtual tail call,
 * vtable +0x24), func_09B86CF8_game_task and func_09B86D08_game_task (virtual tail calls,
 * vtable +0x28) and func_09B86D18_game_task (tail call to func_09B672F8_game_task).
 * C++ for the virtual calls.
 */
#pragma exceptions off

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

extern void func_09B672F8_game_task(Obj *);

void func_09B86CE8_game_task(Obj *o) {
    o->vfunc_24();
}

void func_09B86CF8_game_task(Obj *o) {
    o->vfunc_28();
}

void func_09B86D08_game_task(Obj *o) {
    o->vfunc_28();
}

void func_09B86D18_game_task(Obj *o) {
    func_09B672F8_game_task(o);
}

}
