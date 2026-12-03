/* unit_09CCA538: 0x09CCA538-0x09CCA5D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA538_game_sub.
 */

/* func_09CCA538_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets 4 to 3 and clears 8 and 0xC, stores the
 * pointer to member &C::v3 ({0, 0x14, 0}) at +0x1C if __ptmf_test passes,
 * then keeps the argument pointer at +0x34 and its first word at +0x28.
 * Owns D_09CF90C8_game_sub (12 bytes, the PMF constant, with
 * D_09CF90D0_game_sub as its last word).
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

typedef struct Obj {
    char pad0[4];
    s32 w4;
    s32 w8;
    s32 wC;
    char pad10[0xC];
    PMF pm;
    s32 w28;
    char pad2C[8];
    s32 *p34;
} Obj;

extern "C" {

void func_09CCA538_game_sub(Obj *o, s32 *p) {
    PMF pm;

    o->w4 = 3;
    o->w8 = 0;
    o->wC = 0;
    pm = &C::v3;
    if (pm) {
        o->pm = pm;
    }
    o->p34 = p;
    o->w28 = *p;
}

}
