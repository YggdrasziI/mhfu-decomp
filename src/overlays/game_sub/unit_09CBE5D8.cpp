/* unit_09CBE5D8: 0x09CBE5D8-0x09CBE670, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBE5D8_game_sub.
 */

/* func_09CBE5D8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Clears the halfwords at 0x4E,
 * 0x50 and 0x52, clears the byte at 0x4C when bit 0x80 of the word at 0x28
 * is set, calls the virtual method v4 and stores &C::v4 at 0x1C if
 * __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF8658_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF8658_game_sub + D_09CF8660_game_sub).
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
};
typedef void (C::*PMF)();

struct Obj : C {
    char pad04[0x18];
    PMF pm;             /* 0x1C */
    u32 w28;            /* 0x28 */
    char pad2C[0x20];
    u8 b4C;             /* 0x4C */
    char pad4D;
    s16 h4E;            /* 0x4E */
    s16 h50;            /* 0x50 */
    s16 h52;            /* 0x52 */
};

static inline void set_pm(Obj *o) {
    PMF pm = &C::v4;
    if (pm) {
        o->pm = pm;
    }
}

extern "C" void func_09CBE5D8_game_sub(Obj *o) {
    o->h50 = 0;
    o->h52 = 0;
    o->h4E = 0;
    if (o->w28 & 0x80) {
        o->b4C = 0;
    }
    o->v4();
    set_pm(o);
}
