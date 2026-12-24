/* unit_09CC8898: 0x09CC8898-0x09CC8A48, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC8898_game_sub.
 */
#include "unk_main.h"

/* func_09CC8898_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Copies the vector at range+0x20 to +0x40, adds a
 * random offset in [-n/2, n/2) to x, y, z for each non-zero extent n of the
 * range (+0x30, +0x34, +0x38; func_088900C4 on D_08A631A0), clears +0x38,
 * +0x3C, +0x5A, +0x5B, sets +0x56 = rand % 0x6000 - 0x3000, calls virtual
 * slot 4, then stores the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C
 * if __ptmf_test passes. Owns D_09CF8FE8_game_sub (12 bytes with
 * D_09CF8FF0_game_sub, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef unsigned char u8;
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
    char pad0[0x20];
    Vec v;          /* 0x20 */
    s32 nx;         /* 0x30 */
    s32 ny;         /* 0x34 */
    s32 nz;         /* 0x38 */
};

struct Obj : C {
    char pad4[0x18];
    PMF pm;         /* 0x1C */
    char pad28[0xC];
    Range *range;   /* 0x34 */
    s32 w38;        /* 0x38 */
    s32 w3C;        /* 0x3C */
    Vec v;          /* 0x40 */
    char pad50[6];
    s16 h56;        /* 0x56 */
    char pad58[2];
    u8 b5A;         /* 0x5A */
    u8 b5B;         /* 0x5B */
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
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

void func_09CC8898_game_sub(Obj *o)
{
    s32 n;

    vec_copy(&o->v, &o->range->v);
    n = o->range->nx;
    if (n != 0) {
        o->v.x += (f32)((s32)func_088900C4(D_08A631A0, 1) % n - (n >> 1));
    }
    n = o->range->ny;
    if (n != 0) {
        o->v.y += (f32)((s32)func_088900C4(D_08A631A0, 1) % n - (n >> 1));
    }
    n = o->range->nz;
    if (n != 0) {
        o->v.z += (f32)((s32)func_088900C4(D_08A631A0, 1) % n - (n >> 1));
    }
    o->w38 = 0;
    o->w3C = 0;
    o->b5A = 0;
    o->b5B = 0;
    o->h56 = 0;
    o->h56 = func_088900C4(D_08A631A0, 1) % 0x6000 - 0x3000;
    o->v4();
    set_pm(o);
}

}
