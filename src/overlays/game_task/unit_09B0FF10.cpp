/*
 * func_09B0FF10_game_task: sets the byte flags at 0x4B5 (1) and 0x280 (0)
 * of its argument, then tail-calls the virtual method at vtable offset
 * 0x88 with (0, 1, 0). Bounds are a hypothesis; `#pragma exceptions off`
 * gives the `jr $t9` tail call; Obj is a placeholder type. C++ for the
 * virtual call.
 */

#pragma exceptions off

struct Obj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(int a, int b, int c);
};

extern "C" void func_09B0FF10_game_task(Obj *obj) {
    ((unsigned char *)obj)[0x4B5] = 1;
    ((unsigned char *)obj)[0x280] = 0;
    obj->v88(0, 1, 0);
}
