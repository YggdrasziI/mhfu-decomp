/* unit_09CBDDF8: 0x09CBDDF8-0x09CBDF08, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBDDF8_game_sub.
 */

/* func_09CBDDF8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Initialises an object: state 3, clears 0x8 and
 * 0xC, stores &C::v3 at 0x1C if __ptmf_test passes, then copies the
 * arguments into the fields; the ninth argument goes to 0x40 only when bit 0
 * of the word at 0x28 is set.
 * Owns the pointer-to-member constant D_09CF8668_game_sub {0, 0x14, 0}
 * (12 bytes, split by splat as D_09CF8668_game_sub + D_09CF8670_game_sub).
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

struct Obj : C {
    s32 w04;            /* 0x04 */
    s32 w08;            /* 0x08 */
    s32 w0C;            /* 0x0C */
    char pad10[0xC];
    PMF pm;             /* 0x1C */
    s32 w28;            /* 0x28 */
    char pad2C[8];
    u8 b34;             /* 0x34 */
    char pad35;
    s16 h36;            /* 0x36 */
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    s16 h3C;            /* 0x3C */
    char pad3E[2];
    s32 w40;            /* 0x40 */
    s32 w44;            /* 0x44 */
    s32 w48;            /* 0x48 */
};

static inline void set_pm(Obj *o) {
    PMF pm = &C::v3;
    if (pm) {
        o->pm = pm;
    }
}

extern "C" void func_09CBDDF8_game_sub(Obj *o, s32 a1, s32 a2, u8 a3, s16 a4, s16 a5, s16 a6, s16 a7, s32 a8, s32 a9) {
    o->w04 = 3;
    o->w08 = 0;
    o->w0C = 0;
    set_pm(o);
    o->w28 = a1;
    o->w44 = a2;
    o->b34 = a3;
    o->h3C = a4;
    o->h36 = a5;
    o->h38 = a6;
    o->h3A = a7;
    o->w48 = a9;
    if (o->w28 & 1) {
        o->w40 = a8;
    }
}
