/* unit_09B8C2D0: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, 0x09B8C2D0-0x09B8C318: four virtual
 * tail calls and one direct tail call.
 */
#pragma exceptions off

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

extern void func_09B672F8_game_task(Obj *);

void func_09B8C2D0_game_task(Obj *o) {
    o->vfunc_24();
}

void func_09B8C2E0_game_task(Obj *o) {
    o->vfunc_28();
}

void func_09B8C2F0_game_task(Obj *o) {
    o->vfunc_28();
}

void func_09B8C300_game_task(Obj *o) {
    o->vfunc_28();
}

void func_09B8C310_game_task(Obj *o) {
    func_09B672F8_game_task(o);
}

}
