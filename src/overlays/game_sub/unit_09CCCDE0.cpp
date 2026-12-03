/* unit_09CCCDE0: 0x09CCCDE0-0x09CCCE60, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCCDE0_game_sub.
 */

/* func_09CCCDE0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets the fields at +0x4/+0x8/+0xC to 3, 0, 0 and
 * stores the constant pointer to VIRTUAL member &C::v3 ({0, 0x14, 0}, 12
 * bytes of the unit's .data at 0x09CF91B8) at +0x1C when __ptmf_test accepts
 * it. C is a placeholder class; offsets are raw, meanings are hypotheses.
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

void func_09CCCDE0_game_sub(char *arg0) {
    PMF pm;
    *(s32 *)(arg0 + 0x4) = 3;
    *(s32 *)(arg0 + 0x8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    pm = &C::v3;
    if (pm) {
        *(PMF *)(arg0 + 0x1C) = pm;
    }
}
}
