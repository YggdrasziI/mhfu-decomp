/* unit_09B9F170: module game_task (ULES01213)
 * Bounds (hypothesis): two functions, func_09B9F170_game_task (virtual tail
 * call, vtable +0x28) and the unlabelled func_09B9F180_game_task (empty).
 */
#pragma exceptions off

typedef int s32;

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

void func_09B9F170_game_task(Obj *obj) {
    obj->v8();
}

void func_09B9F180_game_task(void) {
}

}
