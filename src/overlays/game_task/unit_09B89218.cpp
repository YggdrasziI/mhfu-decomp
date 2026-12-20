/* unit_09B89218: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, func_09B89218_game_task (virtual tail
 * call, vtable +0x24), then 0x09B89228, 0x09B89238 and 0x09B89248 (vtable
 * +0x28) and 0x09B89258 (tail call), which have no label of their own.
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

void func_09B89218_game_task(Obj *o) {
    o->v7();
}

void func_09B89228_game_task(Obj *o) {
    o->v8();
}

void func_09B89238_game_task(Obj *o) {
    o->v8();
}

void func_09B89248_game_task(Obj *o) {
    o->v8();
}

void func_09B89258_game_task(Obj *o) {
    func_09B672F8_game_task(o);
}

}
