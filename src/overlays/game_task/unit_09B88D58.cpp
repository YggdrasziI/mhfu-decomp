/* unit_09B88D58: module game_task (ULES01213)
 * Bounds (hypothesis): 5 functions, func_09B88D58_game_task to func_09B88D98_game_task;
 * the last 4 had no label of their own.
 * Tail call of the virtual function at vtable +0x24.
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

void func_09B88D58_game_task(Obj *o) {
    o->v7();
}

void func_09B88D68_game_task(Obj *o) {
    o->v8();
}

void func_09B88D78_game_task(Obj *o) {
    o->v8();
}

void func_09B88D88_game_task(Obj *o) {
    o->v8();
}

extern void func_09B672F8_game_task(Obj *);

void func_09B88D98_game_task(Obj *o) {
    func_09B672F8_game_task(o);
}

}
