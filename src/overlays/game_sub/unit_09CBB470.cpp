/* unit_09CBB470: 0x09CBB470-0x09CBB510, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB470_game_sub.
 */

/* func_09CBB470_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x4 to 3, clears +0x8 and +0xC, stores
 * the pointer to member &C::v3 ({0, 0x14, 0}) at +0x1C if __ptmf_test
 * passes, then stores the two arguments at +0x28 and +0x34.
 * Owns D_09CF8558_game_sub (12 bytes, the PMF constant, split by splat as
 * D_09CF8558_game_sub + D_09CF8560_game_sub).
 * Structure and member names are hypotheses read from the code.
 */

typedef int s32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

struct Obj {
    char pad0[4];
    s32 w4;
    s32 w8;
    s32 wC;
    char pad10[0xC];
    PMF pm;
    s32 w28;
    char pad2C[8];
    s32 w34;
};

extern "C" {

void func_09CBB470_game_sub(Obj *o, s32 a, s32 b)
{
    o->w4 = 3;
    o->w8 = 0;
    o->wC = 0;
    PMF pm = &C::v3;
    if (pm) {
        o->pm = pm;
    }
    o->w28 = a;
    o->w34 = b;
}

}
