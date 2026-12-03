/* unit_09CBAC28: 0x09CBAC28-0x09CBACC8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBAC28_game_sub.
 */

/* func_09CBAC28_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x4 = 3, clears +0x8/+0xC, stores the
 * pointer-to-member constant &C::v3 at +0x1C if __ptmf_test passes, then
 * stores arg1 at +0x28 and arg2 at +0x34.
 * Owns the constant {0, 0x14, 0} = &C::v3 (virtual, vtable offset 0x14) at
 * 0x09CF8528 (12 bytes, split by splat as D_09CF8528_game_sub +
 * D_09CF8530_game_sub).
 * C and v0..v3 are placeholders.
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

void func_09CBAC28_game_sub(char *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x4) = 3;
    *(s32 *)(arg0 + 0x8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    PMF pm = &C::v3;
    if (pm) {
        *(PMF *)(arg0 + 0x1C) = pm;
    }
    *(s32 *)(arg0 + 0x28) = arg1;
    *(s32 *)(arg0 + 0x34) = arg2;
}

}
