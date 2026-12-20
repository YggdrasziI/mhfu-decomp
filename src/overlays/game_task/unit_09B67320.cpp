/* unit_09B67320: module game_task (ULES01213)
 * Bounds (hypothesis): two functions, func_09B67320_game_task (virtual tail
 * call, vtable +0x28) and func_09B67330_game_task (empty).
 */

#pragma exceptions off

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

void func_09B67320_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B67330_game_task(void) {
}

}
