/* unit_09CB1790: 0x09CB1790-0x09CB1C58, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1790_game_sub.
 */
#include "unk_sound.h"
#include "unk_game.h"

/* func_09CB1790_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: finishes (stores &C::v7 at +0x4C) unless the owner (+0xC) is of
 * kind 0x4C/0x58 in state 3/9; then counts a timer (+0x38) to a limit
 * (+0x6C), moves the position (+0x10) by a rotated offset from a base
 * (+0x70) and, every (+0x80) frames, emits an effect chosen by the low
 * nibble of the flags (+0x60). Names and structures are hypotheses read
 * from the code.
 *
 * Owns four pointer-to-member constants {0, 0x24, 0} = &C::v7 (.data,
 * 12 bytes each, at 0x09CF6B10, 0x09CF6B20, 0x09CF6B30, 0x09CF6B40).
 * The volatile reads in case 1 keep the original argument load order.
 * func_088575C0 takes (s32, Vec *, Vec *); it is called with &v and &o->pos,
 * whose addresses the vector code already left in a1/a2 (no reload).
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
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
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Owner {
    char pad0[0x1E8];
    u8 b1E8;            /* 0x1E8 */
    char pad1E9[0x298 - 0x1E9];
    u8 b298;            /* 0x298 */
    u8 b299;            /* 0x299 */
    char pad29A[0x5F6 - 0x29A];
    u8 b5F6;            /* 0x5F6 */
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    u32 w20;            /* 0x20 */
    char pad24[0x38 - 0x24];
    s16 h38;            /* 0x38 */
    char pad3A[0x4C - 0x3A];
    PMF pm;             /* 0x4C */
    char pad58[8];
    u32 flags;          /* 0x60 */
    f32 f64;            /* 0x64 */
    f32 f68;            /* 0x68 */
    s32 n6C;            /* 0x6C */
    Vec base;           /* 0x70 */
    s32 n80;            /* 0x80 */
    s32 a84;            /* 0x84 */
    s32 a88;            /* 0x88 */
    s32 a8C;            /* 0x8C */
    s32 a90;            /* 0x90 */
    f32 f94;            /* 0x94 */
} Obj;

#define finish(o) do { func_08885494(D_08A62D8C, 7, func_08866284((o)->owner), 1, 0); \
    func_08884CD4(D_08A62D8C); \
    { PMF pm = &C::v7; if (pm) { (o)->pm = pm; } } } while (0)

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

static inline void rot_yp(Vec *v, f32 a) {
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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;

extern s32 func_08866284(Owner *);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08884CD4(Unk08A62D8C *);
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern s32 func_09C556E0_game_sub(Owner *, s32, s32, Vec *, s32, s32);
extern void func_09ACB3E0(Owner *, s32, s32, s32, s32, Vec *, s32);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

void func_09CB1790_game_sub(Obj *o) {
    Vec v;
    Owner *own;

    if (o->owner == 0) {
        finish(o);
        return;
    }
    if (o->owner->b1E8 != 0x4C && o->owner->b1E8 != 0x58) {
        finish(o);
        return;
    }
    if (o->owner->b298 != 3 || o->owner->b299 != 9) {
        finish(o);
        return;
    }
    if (++o->h38 > o->n6C) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    if (o->flags & 0x20) {
        o->f94 = o->f64 * (f32)o->h38 / (f32)o->n6C;
    } else {
        o->f94 = 0.0f;
    }
    vec_set(&v, 0.0f, 0.0f, 3.0f * o->f94 + o->f64 * (f32)o->h38 / (f32)o->n6C, 0.0f);
    rot_yp(&v, o->f68);
    vec_add(&o->base, &v, &o->pos);
    if (o->h38 % o->n80 != 0) {
        return;
    }
    if (o->flags & 0x10) {
        func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &v, &o->pos));
    }
    switch (o->flags & 0xF) {
    case 1:
        {
            s32 a = *(volatile s32 *)&o->a88;
            s32 b = *(volatile s32 *)&o->a8C;
            func_09C556E0_game_sub(o->owner, a, b, &o->pos, o->a90, 0);
        }
        break;
    case 2:
        own = o->owner;
        func_09ACB3E0(own, o->a88, o->a8C, func_08866284(own), 0, &o->pos, o->a90);
        break;
    case 4:
        own = o->owner;
        func_08884748(D_08A62D8C, own->b5F6, o->a8C, func_08866284(own), 1, &o->pos, o->a90, 0, 0);
        break;
    default:
        func_08883B54(D_08A62D8C, o->a84, o->a88, o->a8C, 0x60, (u8)((o->w20 & 0xFF000000) >> 24),
                      &o->pos, o->a90, 0, 0, 0);
        break;
    }
}

}
