/* unit_09CC3800: 0x09CC3800-0x09CC38A0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3800_game_sub.
 */

/* func_09CC3800_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets the word at 0x4 to 3, clears 0x8 and 0xC,
 * stores a pointer to member at 0x1C if __ptmf_test passes, then stores
 * arg1 at 0x28 and arg2 at 0x34.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x14, 0},
 * 12 bytes of the unit's .data at 0x09CF8DB0 (split by splat as
 * D_09CF8DB0_game_sub + D_09CF8DB8_game_sub); offset 0x14 is the fourth
 * virtual function. C is a placeholder class.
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
    char pad0[0x4];
    s32 state;
    s32 w8;
    s32 wC;
    char pad10[0xC];
    PMF pm;
    s32 w28;
    char pad2C[0x8];
    s32 w34;
} Obj;

extern "C" {

void func_09CC3800_game_sub(Obj *o, s32 arg1, s32 arg2) {
    o->state = 3;
    o->w8 = 0;
    o->wC = 0;
    PMF pm = &C::v3;
    if (pm) {
        o->pm = pm;
    }
    o->w28 = arg1;
    o->w34 = arg2;
}

}
