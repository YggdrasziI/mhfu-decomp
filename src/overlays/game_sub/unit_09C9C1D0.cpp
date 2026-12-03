/* unit_09C9C1D0: 0x09C9C1D0-0x09C9C2E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C1D0_game_sub.
 */

/* func_09C9C1D0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). With flag 0x2 set, stores &C::v7 at +0x4C when
 * __ptmf_test passes. Otherwise clears +0x38, calls func_09C9C2E8_game_sub
 * for kinds 0 and 0xB (byte +0x24) or func_09C9C4A0_game_sub for the
 * others, then stores &C::v6 at +0x4C when __ptmf_test passes.
 * Owns two pointer-to-member constants: {0, 0x24, 0} = &C::v7 at
 * 0x09CF5E98 (D_09CF5E98_game_sub + D_09CF5EA0_game_sub) and {0, 0x20, 0}
 * = &C::v6 at 0x09CF5EA8 (D_09CF5EA8_game_sub + D_09CF5EB0_game_sub),
 * .data, 12 bytes each. C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

struct Obj {
    char pad00[0x24];
    u8 kind;            /* 0x24 */
    char pad25[0x13];
    s16 h38;            /* 0x38 */
    char pad3A[0xE];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
};

extern "C" {

extern void func_09C9C2E8_game_sub(Obj *);
extern void func_09C9C4A0_game_sub(Obj *);

void func_09C9C1D0_game_sub(Obj *o) {
    if ((u8)!((o->flags & 2) != 0) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    o->h38 = 0;
    switch (o->kind) {
    case 0:
    case 0xB:
        func_09C9C2E8_game_sub(o);
        break;
    default:
        func_09C9C4A0_game_sub(o);
        break;
    }
    {
        PMF pm = &C::v6;
        if (pm) {
            o->pm = pm;
        }
    }
}

}
