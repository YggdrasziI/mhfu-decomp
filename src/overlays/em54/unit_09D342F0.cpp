/* unit_09D342F0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D342F0_em54.
 * Owns the pointer to a virtual member at 0x09D43038 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned.
 */
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();

extern "C" {

void func_09D342F0_em54(C *o) {
    o->v6();
    {
        PMF pm = &C::v6;
        if (pm) {
            *(PMF *)((char *)o + 0x4C) = pm;
        }
    }
}

}
