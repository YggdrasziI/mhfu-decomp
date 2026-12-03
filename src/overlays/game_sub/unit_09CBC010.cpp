/* unit_09CBC010: 0x09CBC010-0x09CBC100, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBC010_game_sub.
 */

/* func_09CBC010_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x4 = 3, clears +0x8/+0xC, stores the
 * pointer-to-member constant &C::v3 at +0x1C if __ptmf_test passes, then
 * stores arg1 at +0x28, arg2 at +0x3C, arg3/arg4 as halfwords at +0x34/+0x36
 * and, when bit 0 of +0x28 is set, arg5 at +0x40 and arg6 at +0x38.
 * Owns the constant {0, 0x14, 0} = &C::v3 (virtual, vtable offset 0x14) at
 * 0x09CF85D8 (12 bytes, split by splat as D_09CF85D8_game_sub +
 * D_09CF85E0_game_sub).
 * C and v0..v3 are placeholders.
 */
typedef int s32;
typedef short s16;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

extern "C" {

void func_09CBC010_game_sub(char *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4,
                            s32 arg5, s16 arg6) {
    *(s32 *)(arg0 + 0x4) = 3;
    *(s32 *)(arg0 + 0x8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    PMF pm = &C::v3;
    if (pm) {
        *(PMF *)(arg0 + 0x1C) = pm;
    }
    *(s32 *)(arg0 + 0x28) = arg1;
    *(s32 *)(arg0 + 0x3C) = arg2;
    *(s16 *)(arg0 + 0x34) = arg3;
    *(s16 *)(arg0 + 0x36) = arg4;
    if (*(s32 *)(arg0 + 0x28) & 1) {
        *(s32 *)(arg0 + 0x40) = arg5;
        *(s16 *)(arg0 + 0x38) = arg6;
    }
}

}
