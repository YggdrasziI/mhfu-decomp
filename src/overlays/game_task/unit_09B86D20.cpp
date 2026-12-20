/* unit_09B86D20: module game_task (ULES01213)
 * Bounds (hypothesis): two functions, func_09B86D20_game_task (virtual tail call,
 * vtable +0x28) and func_09B86D30_game_task (empty).
 * C++ for the virtual call.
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

void func_09B86D20_game_task(Obj *o) {
    o->vfunc_28();
}

void func_09B86D30_game_task(void) {
}

}
