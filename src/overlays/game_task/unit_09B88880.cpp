/* unit_09B88880: module game_task (ULES01213)
 * Bounds (hypothesis): 2 functions, func_09B88880_game_task to func_09B88890_game_task;
 * the last one had no label of its own.
 * Tail call of the virtual function at vtable +0x28.
 */
#pragma exceptions off

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};

extern "C" {

void func_09B88880_game_task(Obj *o) {
    o->v8();
}

void func_09B88890_game_task(void) {
}

}
