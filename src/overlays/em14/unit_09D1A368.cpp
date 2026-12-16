/* func_09D1A368_em14 (em14.ovl, ULES01213) */

typedef int s32;
typedef unsigned char u8;

struct Obj {
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2C();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3C();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4C();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5C();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6C();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7C();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88(s32, s32, s32);
};

extern "C" void func_09D1A208_em14(Obj *, s32);

extern "C" void func_09D1A368_em14(Obj *obj, s32 arg1) {
    func_09D1A208_em14(obj, arg1);
    *(u8 *)((char *)obj + 0x280) = 4;
    obj->v_88(2, 1, 0);
}
