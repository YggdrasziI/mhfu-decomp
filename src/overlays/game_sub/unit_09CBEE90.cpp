/* unit_09CBEE90: 0x09CBEE90-0x09CBEF48, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBEE90_game_sub.
 */

/* func_09CBEE90_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Clears the halfword at 0x50,
 * zeroes the vector at 0x40, calls the virtual method v4 and stores &C::v4
 * at 0x1C if __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF8788_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF8788_game_sub + D_09CF8790_game_sub).
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
    char pad28[0x18];
    Vec v40;            /* 0x40 */
    s16 h50;            /* 0x50 */
};

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v4;
    if (pm) {
        o->pm = pm;
    }
}

extern "C" void func_09CBEE90_game_sub(Obj *o) {
    o->h50 = 0;
    vec_set(&o->v40, 0.0f, 0.0f, 0.0f, 0.0f);
    o->v4();
    set_pm(o);
}
