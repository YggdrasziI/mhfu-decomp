/* unit_09D26E50: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26E50_em17.
 */
typedef unsigned char u8;
typedef int s32;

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
    char pad004[0x5B2 - 0x4];
    u8 b5B2; /* 0x5B2 */
};

extern "C" void func_09D26E50_em17(Obj *p) {
    if (p->b5B2 > 1) {
        p->v_88(4, 0, 2);
    } else {
        p->v_88(4, 0xF, 2);
    }
}
