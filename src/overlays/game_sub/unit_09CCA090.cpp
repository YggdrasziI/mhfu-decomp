/* unit_09CCA090: 0x09CCA090-0x09CCA148, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA090_game_sub, and its .data
 * at 0x09CF9098 (12 bytes). C is a placeholder class.
 */

/* func_09CCA090_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Stores 3 at +0x4 and clears +0x8/+0xC, stores
 * the constant pointer to VIRTUAL member &C::v3 ({0, 0x14, 0}, 12 bytes of
 * the unit's .data at 0x09CF9098) at +0x1C when it tests non-null,
 * copies the vector argument to +0x40 and the two halfwords to +0x50 and
 * +0x54. Offsets are raw, meanings are hypotheses.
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
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[4];
    s32 w4;
    s32 w8;
    s32 wC;
    char pad10[0xC];
    PMF pm;
    char pad28[0x18];
    Vec v40;
    s16 h50;
    char pad52[2];
    s16 h54;
} Obj;

extern "C" {


static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CCA090_game_sub(Obj *o, Vec *v, s16 a, s16 b) {
    o->w4 = 3;
    o->w8 = 0;
    o->wC = 0;
    PMF pm = &C::v3;
    if (pm) {
        o->pm = pm;
    }
    vec_copy(v, &o->v40);
    o->h50 = a;
    o->h54 = b;
}

}
