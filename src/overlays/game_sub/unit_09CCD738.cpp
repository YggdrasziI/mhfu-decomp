/* unit_09CCD738: 0x09CCD738-0x09CCD7C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD738_game_sub.
 */

/* unit_09CCD738: func_09CCD738_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Sets the fields at +0x4/+0x8/+0xC to 3, 0, 0, stores a constant pointer
 * to a VIRTUAL member at +0x1C when __ptmf_test accepts it, then stores
 * arg1 at +0x34. The compiler emits {0, 0x14, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9218
 * (D_09CF9218_game_sub and the first word of D_09CF9220_game_sub in the
 * split), with no relocation. Offset 0x14 is the fourth virtual function
 * (8-byte vtable header). C is a placeholder class (vptr at +0); v0..v3 are placeholder
 * names and are never referenced as symbols.
 */

typedef int s32;
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();
extern "C" {

void func_09CCD738_game_sub(char *arg0, s32 arg1) {
    PMF pm;
    *(s32 *)(arg0 + 0x4) = 3;
    *(s32 *)(arg0 + 0x8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    pm = &C::v3;
    if (pm) {
        *(PMF *)(arg0 + 0x1C) = pm;
    }
    *(s32 *)(arg0 + 0x34) = arg1;
}
}
