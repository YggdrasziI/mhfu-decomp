/* unit_09B8B120: module game_task (ULES01213)
 * Bounds (hypothesis): four functions, func_09B8B120_game_task, 0x09B8B130 and
 * 0x09B8B140 (virtual tail calls, vtable +0x28) and 0x09B8B150 (tail call);
 * the last three have no label of their own.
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

extern void func_09B672F8_game_task(Obj *);

void func_09B8B120_game_task(Obj *o) {
    o->v8();
}

void func_09B8B130_game_task(Obj *o) {
    o->v8();
}

void func_09B8B140_game_task(Obj *o) {
    o->v8();
}

void func_09B8B150_game_task(Obj *o) {
    func_09B672F8_game_task(o);
}

}
