/* unit_09CCB5F0: 0x09CCB5F0-0x09CCB680, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCB5F0_game_sub.
 */

/* unit_09CCB5F0: func_09CCB5F0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears +0x38 (u16) and +0x3A (u8), copies the float at +0x4 of the
 * object pointed to by +0x34 into +0x3C, stores the square of its float
 * at +0xC into +0x40, then stores a constant pointer to a VIRTUAL member
 * at +0x1C when __ptmf_test accepts it. The compiler emits {0, 0x18, 0}
 * (this delta, vtable slot offset, vptr offset) in the unit's .data, 12
 * bytes at 0x09CF90E8 (D_09CF90E8_game_sub and D_09CF90F0_game_sub in the
 * split), with no relocation. Offset 0x18 is the fifth virtual function
 * (8-byte vtable header). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */

typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
extern "C" {

void func_09CCB5F0_game_sub(char *arg0) {
    PMF pm;
    f32 f;
    *(u16 *)(arg0 + 0x38) = 0;
    *(u8 *)(arg0 + 0x3A) = 0;
    *(f32 *)(arg0 + 0x3C) = *(f32 *)(*(char **)(arg0 + 0x34) + 0x4);
    f = *(f32 *)(*(char **)(arg0 + 0x34) + 0xC);
    *(f32 *)(arg0 + 0x40) = f * f;
    pm = &C::v4;
    if (pm) {
        *(PMF *)(arg0 + 0x1C) = pm;
    }
}
}
