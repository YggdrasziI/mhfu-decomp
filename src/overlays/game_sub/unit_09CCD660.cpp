/* unit_09CCD660: 0x09CCD660-0x09CCD6E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD660_game_sub.
 */

/* func_09CCD660_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears +0x40/+0x44/+0x48 and the halfword at
 * +0x38, calls the fifth virtual function of the object (vtable offset
 * 0x18), then stores the pointer-to-member constant &C::v4 at +0x1C if
 * __ptmf_test passes.
 * Owns the constant {0, 0x18, 0} = &C::v4 (virtual, vtable offset 0x18) at
 * 0x09CF91D8 (12 bytes, split by splat as D_09CF91D8_game_sub +
 * D_09CF91E0_game_sub). C and v0..v4 are placeholders.
 */
typedef int s32;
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

void func_09CCD660_game_sub(char *arg0) {
    *(s32 *)(arg0 + 0x40) = 0;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s32 *)(arg0 + 0x48) = 0;
    *(s16 *)(arg0 + 0x38) = 0;
    ((C *)arg0)->v4();
    PMF pm = &C::v4;
    if (pm) {
        *(PMF *)(arg0 + 0x1C) = pm;
    }
}

}
