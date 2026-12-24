/* unit_09CBB720: 0x09CBB720-0x09CBB840, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB720_game_sub.
 */
#include "unk_main.h"

/* func_09CBB720_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Draws +0x54 = rand % range->h2 and +0x50 =
 * range->base + rand % range->span (func_088900C4 on D_08A631A0), clears
 * +0x52/+0x56 and the vector at +0x40, calls virtual slot 4, then stores
 * the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C if __ptmf_test
 * passes (set_pm inline: puts the PMF temporary below the vec_set slots).
 * Owns D_09CF8548_game_sub (12 bytes with D_09CF8550_game_sub, the PMF
 * constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef unsigned short u16;
typedef short s16;
typedef int s32;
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

struct Range {
    char pad0[2];
    s16 h2;         /* 0x02 */
    u16 base;       /* 0x04 */
    u16 span;       /* 0x06 */
};

struct Obj : C {
    char pad4[0x18];
    PMF pm;         /* 0x1C */
    char pad28[0xC];
    Range *range;   /* 0x34 */
    char pad38[8];
    Vec v;          /* 0x40 */
    u16 h50;        /* 0x50 */
    u16 h52;        /* 0x52 */
    u16 h54;        /* 0x54 */
    u16 h56;        /* 0x56 */
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline void set_pm(Obj *o)
{
    PMF pm = &C::v4;
    if (pm) {
        o->pm = pm;
    }
}

void func_09CBB720_game_sub(Obj *o)
{
    Range *r;

    o->h54 = func_088900C4(D_08A631A0, 1) % o->range->h2;
    r = o->range;
    o->h50 = r->base + func_088900C4(D_08A631A0, 1) % r->span;
    o->h56 = 0;
    o->h52 = 0;
    vec_set(&o->v, 0.0f, 0.0f, 0.0f, 0.0f);
    o->v4();
    set_pm(o);
}

}
