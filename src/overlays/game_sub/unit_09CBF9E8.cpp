/* unit_09CBF9E8: 0x09CBF9E8-0x09CBFA80, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBF9E8_game_sub.
 */

/* func_09CBF9E8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Copies the quad pointed to by the
 * word at 0x34 to 0x40 (lv.q / sv.q), clears the byte at 0x38 and the
 * halfword at 0x3A, calls the virtual method v4 and stores &C::v4 at 0x1C
 * if __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF87E8_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF87E8_game_sub + D_09CF87F0_game_sub).
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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
    char pad28[0xC];
    Vec *src;           /* 0x34 */
    u8 b38;             /* 0x38 */
    char pad39;
    s16 h3A;            /* 0x3A */
    char pad3C[4];
    Vec v40;            /* 0x40 */
};

static inline void set_pm(Obj *o) {
    PMF pm = &C::v4;
    if (pm) {
        o->pm = pm;
    }
}

extern "C" void func_09CBF9E8_game_sub(Obj *o) {
    vec_copy(&o->v40, o->src);
    o->b38 = 0;
    o->h3A = 0;
    o->v4();
    set_pm(o);
}
