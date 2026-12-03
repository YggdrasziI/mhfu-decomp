/* unit_09CB8EA8: 0x09CB8EA8-0x09CB8F28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8EA8_game_sub.
 */

/* func_09CB8EA8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x38 to 0, calls virtual slot 6 of the
 * object, then stores the pointer to member &C::v6 ({0, 0x20, 0}) at +0x4C
 * if __ptmf_test passes.
 * Owns D_09CF8488_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef short s16;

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

struct Obj : C {
    char pad4[0x34];
    s16 h38;
    char pad3A[0x12];
    PMF pm;
};

extern "C" {

void func_09CB8EA8_game_sub(Obj *o)
{
    o->h38 = 0;
    o->v6();
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

}
