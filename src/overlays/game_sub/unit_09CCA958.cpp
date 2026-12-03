/* unit_09CCA958: 0x09CCA958-0x09CCA9D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA958_game_sub.
 */

/* unit_09CCA958: func_09CCA958_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the bytes at +0x38/+0x39 and the halfword at +0x3C, then stores a
 * constant pointer to a VIRTUAL member at +0x1C when __ptmf_test accepts
 * it. The compiler emits {0, 0x18, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CF90B8, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). C is a placeholder class (vptr at +0); v0..v4 are placeholder
 * names and are never referenced as symbols.
 */

typedef signed char s8;
typedef short s16;
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
extern "C" {

void func_09CCA958_game_sub(char *arg0) {
    PMF pm;
    *(s8 *)(arg0 + 0x38) = 0;
    *(s8 *)(arg0 + 0x39) = 0;
    *(s16 *)(arg0 + 0x3C) = 0;
    pm = &C::v4;
    if (pm) {
        *(PMF *)(arg0 + 0x1C) = pm;
    }
}
}
