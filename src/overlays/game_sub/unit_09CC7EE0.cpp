/* unit_09CC7EE0: 0x09CC7EE0-0x09CC8148, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC7EE0_game_sub.
 */
#include "unk_main.h"

/* func_09CC7EE0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears the halfwords at +0x38/+0x3A, picks a
 * random entry (index masked by the halfword at +0x2 of the block at
 * +0x34), copies its vector (16-byte entries at +0x8) to +0x60, sets
 * +0x40 to 0x32, stores a random value between two halfwords of the table
 * at +0x4 at +0x3E, sets +0x50 to {0, 12, 25, 0} rotated about Y by the
 * angle +0x3E, calls the fifth virtual method and stores the PMF constant
 * {0, 0x18, 0} (D_09CF8FA0_game_sub + D_09CF8FA8_game_sub, 12 bytes of
 * the unit's .data) at +0x1C if __ptmf_test passes. C and v0..v4 are
 * placeholder names; field names are hypotheses read from the code.
 * Speed setting. Matching notes: the table at +0x4 is read through
 * o->prm at each use (no local; a local moves the index into another
 * register); the PMF part is an inline so that its temporary sits below
 * the vector temporaries.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

typedef struct Param {
    char pad0[2];
    u16 mask;           /* 0x2 */
    u16 *tbl;           /* 0x4 */
    Vec *pts;           /* 0x8 */
} Param;

struct Obj : C {
    char pad4[0x18];
    PMF pm;             /* 0x1C */
    char pad28[0xC];
    Param *prm;         /* 0x34 */
    u16 h38;            /* 0x38 */
    u16 h3A;            /* 0x3A */
    u16 h3C;            /* 0x3C */
    u16 h3E;            /* 0x3E */
    u16 h40;            /* 0x40 */
    char pad42[0xE];
    Vec v50;            /* 0x50 */
    Vec v60;            /* 0x60 */
};

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void finish(Obj *o) {
    o->v4();
    {
        PMF pm = &C::v4;
        if (pm) {
            o->pm = pm;
        }
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC7EE0_game_sub(Obj *o) {
    Param *p;
    s16 i;

    o->h38 = 0;
    o->h3A = 0;
    p = o->prm;
    i = p->mask & func_088900C4(D_08A631A0, 1);
    vec_copy(&o->v60, &p->pts[i]);
    o->h40 = 0x32;
    o->h3E = o->prm->tbl[i] + (u8)(u32)((f32)(o->prm->tbl[i + 1] - o->prm->tbl[i]) * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
    o->h3C = 0;
    vec_set(&o->v50, 0.0f, 12.0f, 25.0f, 0.0f);
    vec_rot_y(&o->v50, 6.2831855f * (360.0f * (f32)(u32)o->h3E / 65536.0f / 360.0f));
    finish(o);
}
}
