/* unit_09CC5AA0: 0x09CC5AA0-0x09CC5CF0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC5AA0_game_sub.
 */
#include "unk_main.h"

/* func_09CC5AA0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Draws +0x3A = rand & 3 and, for each of the
 * three axes, +0x70.. = range->min + ((s32)range->span & rand)
 * (func_088900C4 on D_08A631A0); clears +0x38 and the vector at +0x50,
 * sets the vector at +0x60 to {0, rand, rand, rand} (unsigned to float),
 * clears +0x3C/+0x40, calls virtual slot 4, then stores the pointer to
 * member &C::v4 at +0x1C if __ptmf_test passes. Owns
 * D_09CF8EC0_game_sub (12 bytes with D_09CF8EC8_game_sub, the PMF
 * constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef unsigned short u16;
typedef unsigned int u32;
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
    char pad0[0x10];
    f32 min[3];     /* 0x10 */
    char pad1C[4];
    f32 span[3];    /* 0x20 */
};

struct Obj : C {
    char pad4[0x18];
    PMF pm;         /* 0x1C */
    char pad28[0xC];
    Range *range;   /* 0x34 */
    u16 h38;        /* 0x38 */
    u16 h3A;        /* 0x3A */
    s32 w3C;        /* 0x3C */
    s32 w40;        /* 0x40 */
    char pad44[0xC];
    Vec v50;        /* 0x50 */
    Vec v60;        /* 0x60 */
    f32 pos[3];     /* 0x70 */
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern s32 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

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

void func_09CC5AA0_game_sub(Obj *o)
{
    Range *r;

    o->h3A = (u16)func_088900C4(D_08A631A0, 1) & 3;
    r = o->range;
    o->pos[0] = r->min[0] + (f32)((s32)r->span[0] & (u16)func_088900C4(D_08A631A0, 1));
    r = o->range;
    o->pos[1] = r->min[1] + (f32)((s32)r->span[1] & (u16)func_088900C4(D_08A631A0, 1));
    r = o->range;
    o->pos[2] = r->min[2] + (f32)((s32)r->span[2] & (u16)func_088900C4(D_08A631A0, 1));
    o->h38 = 0;
    vec_zero(&o->v50);
    vec_set(&o->v60, (f32)(u32)func_088900C4(D_08A631A0, 1),
            (f32)(u32)func_088900C4(D_08A631A0, 1),
            (f32)(u32)func_088900C4(D_08A631A0, 1), 0.0f);
    o->w3C = 0;
    o->w40 = 0;
    o->v4();
    set_pm(o);
}

}
