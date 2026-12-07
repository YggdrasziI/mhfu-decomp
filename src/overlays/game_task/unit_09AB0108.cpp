/* unit_09AB0108: func_09AB0108_game_task, overlay game_task.ovl (ULES01213)
 * Copies the float at +0x2CC of the object at +0xC to +0x14, clears +0x38,
 * copies a pointer to a virtual member to +0x4C when __ptmf_test accepts it,
 * then calls the seventh virtual function (vtable offset 0x20). The compiler
 * emits the constant {0, 0x20, 0} in the unit's .data (12 bytes at
 * 0x09BB8688, no relocation). C is a placeholder class (vptr at +0);
 * v0..v6 are placeholder names and are never referenced as symbols.
 * Offsets are raw; bounds are a hypothesis.
 */

typedef short s16;
typedef float f32;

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

void func_09AB0108_game_task(C *arg0) {
    char *p = (char *)arg0;

    *(f32 *)(p + 0x14) = *(f32 *)(*(char **)(p + 0xC) + 0x2CC);
    *(s16 *)(p + 0x38) = 0;
    PMF pm = &C::v6;
    if (pm) {
        *(PMF *)(p + 0x4C) = pm;
    }
    arg0->v6();
}
}
