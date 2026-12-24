/* unit_09C930C0: 0x09C930C0-0x09C93E74, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C930C0_game_sub.
 */
#include "unk_main.h"
#include "unk_game.h"

/* func_09C930C0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Per-frame state machine of an effect object bound
 * to an owner (state byte +0x29, jump table jtbl_09CFAB40_game_sub, 6
 * entries). Each exit stores &C::v7 at +0x4C when __ptmf_test passes.
 * Owns eight pointer-to-member constants {0, 0x24, 0} = &C::v7 (.data, 12
 * bytes each, 16-byte stride, in use order: 0x09CF24B0, 0x09CF24C0,
 * 0x09CF24D0, 0x09CF24E0, 0x09CF24F0, 0x09CF2500, 0x09CF2510, 0x09CF2520)
 * and the jump table jtbl_09CFAB40_game_sub (0x18 bytes). C is a placeholder
 * class.
 * Matching notes: optimized for speed; one inline finish helper per PMF use;
 * func_09C94650_game_sub declared with its two floats before the integer
 * mode (sets the jal slot); the distance is returned by an inline helper (its
 * stack slot); the s8 count is read into an s32 local before the float sum.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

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

typedef struct Child {
    char pad0[0x10];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Owner {
    char pad0[0x80];
    char x80[0x180];    /* 0x80 */
    f32 f200;           /* 0x200 */
    f32 f204;
    f32 f208;           /* 0x208 */
    char pad20C[0x324 - 0x20C];
    s16 h324;           /* 0x324 */
    char pad326[0x5F0 - 0x326];
    s8 b5F0;            /* 0x5F0 */
    char pad5F1[0x692 - 0x5F1];
    u16 h692;           /* 0x692 */
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[4];
    u8 state;           /* 0x29 */
    char pad2A[0xE];
    s16 timer;          /* 0x38 */
    char pad3A[6];
    u8 b40;             /* 0x40 */
    char pad41[3];
    Child *child;       /* 0x44 */
    char pad48[4];
    PMF pm;             /* 0x4C */
    char pad58[8];
    s16 h60;            /* 0x60 */
    s16 h62;            /* 0x62 */
    char pad64[0xC];
    Vec vel;            /* 0x70 */
    Vec home;           /* 0x80 */
    f32 f90;            /* 0x90 */
    f32 f94;            /* 0x94 */
    f32 f98;            /* 0x98 */
    s16 h9C;            /* 0x9C */
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add2(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *b, Vec *a) {
    f32 r;
    f32 *out = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(out)
    }
    return r;
}

static inline void fin1(Obj *o) { PMF pm = &C::v7; if (pm) { o->pm = pm; } }
static inline void fin2(Obj *o) { PMF pm = &C::v7; if (pm) { o->pm = pm; } }
static inline void fin3(Obj *o) { PMF pm = &C::v7; if (pm) { o->pm = pm; } }
static inline void fin4(Obj *o) { PMF pm = &C::v7; if (pm) { o->pm = pm; } }
static inline void fin5(Obj *o) { PMF pm = &C::v7; if (pm) { o->pm = pm; } }
static inline void fin6(Obj *o) { PMF pm = &C::v7; if (pm) { o->pm = pm; } }
static inline void fin7(Obj *o) { PMF pm = &C::v7; if (pm) { o->pm = pm; } }
static inline void fin8(Obj *o) { PMF pm = &C::v7; if (pm) { o->pm = pm; } }

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern s32 func_08865C88(Owner *, s32);
extern u8 func_08864408(char *, s32, f32);
extern u8 func_08864348(char *, s32, f32);
extern void func_08865F24(Owner *, Vec *, s16);
extern u8 func_08865BAC(Owner *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C93E78_game_sub(Obj *);
extern void func_09C93ED0_game_sub(Obj *);
extern void func_09C94188_game_sub(Obj *);
extern void func_09C94650_game_sub(Obj *, Vec *, f32, f32, u8);
extern void func_09C945A8_game_sub(Obj *, Vec *, s16);

void func_09C930C0_game_sub(Obj *o) {
    Owner *ow;
    s16 id;
    s16 n;
    f32 k;
    f32 t;
    Vec d;

    ow = o->owner;
    id = ow->h324;
    if (((D_089CC438->unk6AF14 & 1) != 0) == 1) {
        id -= 1000;
    }
    o->timer++;
    switch (o->state) {
    case 0:
        func_09C93E78_game_sub(o);
        t = o->f90 - 5.0f;
        if (o->pos.y < t) {
            o->pos.y = t;
            vec_copy(&o->pos, &o->home);
            func_09C94650_game_sub(o, &o->home, o->f90, 1.0f, 0);
            o->vel.x = 0.0f;
            o->vel.y = 0.0f;
            o->vel.z = 0.0f;
            o->f94 = 0.0f;
            o->state++;
            o->h62 = 0;
        }
        break;
    case 1:
        if (func_08865C88(ow, 0x80000) == 0) {
            fin1(o);
            return;
        }
        if (id == 0x326) {
            o->state++;
        }
        break;
    case 2:
        if (func_08865C88(ow, 0x80000) == 0) {
            fin2(o);
            return;
        }
        if (ow->b5F0 > o->h62) {
            func_09C94650_game_sub(o, &o->pos, o->f90, 1.0f, 0);
            func_09C945A8_game_sub(o, &o->pos, 0);
            { s32 b = ow->b5F0; f32 y = o->vel.y; o->vel.y = y - (20.0f + b); }
            o->b40 |= 0x80;
        }
        if ((o->h62 = ow->b5F0) <= 0) {
            o->b40 &= 0x7F;
        }
        if (o->pos.y > o->home.y) {
            o->pos.y = o->home.y;
        }
        if (o->pos.y < o->home.y) {
            o->f94 = 1.0f;
        } else {
            o->vel.y *= 0.2f;
            o->f94 = 2.0f;
        }
        if (o->b40 & 0x80) {
            if (o->vel.y > 0.0f) {
                o->vel.y = 0.0f;
            }
        }
        switch (id) {
        case 0x327:
            o->b40 &= 0x7F;
            o->state++;
            o->vel.x = o->pos.x - ow->f200;
            o->vel.z = o->pos.z - ow->f208;
            vec_normalize(&o->vel);
            switch (ow->h692) {
            case 0xE9:
            case 0xEA:
            case 0xE7:
            case 0xF0:
            case 0x4BC:
                vec_scale(&o->vel, &o->vel, 1.0f);
                o->h9C = 0;
                break;
            default:
                vec_scale(&o->vel, &o->vel, 3.0f);
                o->h9C = 1;
                break;
            }
            rot_yp(&o->vel, 6.2831855f * (360.0f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3F) - 0x20) / 65536.0f / 360.0f));
            break;
        case 0x328:
            o->b40 &= 0x7F;
            o->h60 = 0;
            func_09C93ED0_game_sub(o);
            break;
        case 0x329:
            if (func_08864408(ow->x80, 0, 26.0f)) {
                o->b40 &= 0x7F;
                o->h60 = 1;
                func_09C93ED0_game_sub(o);
            }
            break;
        case 0x32A:
            o->b40 &= 0x7F;
            o->h60 = 2;
            func_09C93ED0_game_sub(o);
            break;
        }
        func_09C93E78_game_sub(o);
        break;
    case 3:
        vec_copy(&o->vel, &d);
        if (o->h9C == 0) {
            vec_scale(&d, &d, 0.2f);
            rot_yp(&d, 6.2831855f * (360.0f * (f32)((func_088900C4(D_08A631A0, 1) & 0x7FFF) - 0x4000) / 65536.0f / 360.0f));
            k = 1.5f;
        } else {
            vec_scale(&d, &d, 0.5f);
            rot_yp(&d, 6.2831855f * (360.0f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FFF) - 0x2000) / 65536.0f / 360.0f));
            k = 3.0f;
        }
        vec_add2(&d, &o->vel);
        if (o->pos.y > o->home.y) {
            o->pos.y = o->home.y;
        }
        if ((o->timer & 7) == 0) {
            func_09C94650_game_sub(o, &o->pos, o->f90, k, 1);
            func_09C945A8_game_sub(o, &o->pos, 0);
        }
        if (o->pos.y < o->home.y) {
            o->f94 = 1.0f;
        } else {
            o->vel.y *= 0.2f;
            o->f94 = 2.0f;
        }
        switch (id) {
        case 0x327:
            break;
        case 0x328:
            if (func_08864348(ow->x80, 0, 16.0f)) {
                o->h60 = 0;
                func_09C93ED0_game_sub(o);
                func_09C94650_game_sub(o, &o->pos, o->f90, k, 2);
                func_09C945A8_game_sub(o, &o->pos, 1);
            }
            break;
        default:
            fin3(o);
            return;
        }
        func_09C93E78_game_sub(o);
        break;
    case 4:
        if ((o->h60 == 0 && id == 0x328) || (o->h60 == 1 && id == 0x329) || (o->h60 == 2 && id == 0x32A)) {
            o->h62++;
            switch (o->h60) {
            case 0:
                n = 0x23;
                k = 0.3f;
                break;
            case 1:
                n = 0x1B;
                k = 0.5f;
                break;
            default:
                n = 0x28;
                k = 0.5f;
                break;
            }
            if (o->kind != 1) {
                if (o->f98 > k) {
                    t = o->f98 - (1.0f - k) / (f32)n;
                    o->f98 = t;
                    if (t < k) {
                        o->f98 = k;
                    }
                }
            } else {
                k = 0.3f;
            }
            switch (o->h60) {
            case 0:
            case 1:
                if (o->h62 >= n) {
                    func_08865F24(ow, &o->pos, 0xE);
                    o->pos.y -= 10.0f;
                    o->state++;
                    o->h62 = 0;
                    o->vel.x = 0.0f;
                    o->vel.y = 0.0f;
                    o->vel.z = 0.0f;
                    o->f94 = 0.0f;
                    o->f98 = k;
                }
                break;
            default:
                if (o->h62 < n) {
                    d.x = o->home.x - o->pos.x;
                    d.y = o->home.y - o->pos.y;
                    d.z = o->home.z - o->pos.z;
                    o->vel.x = 0.09f * d.x;
                    o->vel.y = 0.09f * d.y;
                    o->vel.z = 0.09f * d.z;
                } else {
                    fin4(o);
                    return;
                }
                break;
            }
        } else {
            fin5(o);
            return;
        }
        func_09C93E78_game_sub(o);
        break;
    case 5:
        if ((o->h60 == 0 && id == 0x328) || (o->h60 == 1 && id == 0x329)) {
            n = o->h60 == 0 ? 50 : 20;
            if (++o->h62 < n) {
                func_08865F24(ow, &o->pos, 0xE);
                o->pos.y -= 10.0f;
            } else {
                fin6(o);
                return;
            }
        } else {
            fin7(o);
            return;
        }
        break;
    }
    func_09C94188_game_sub(o);
    if (o->state == 3) {
        f32 dist;
        dist = vec_dist(&o->home, &o->pos);
        if (dist > 100.0f) {
            vec_sub(&d, &o->pos, &o->home);
            vec_scale(&d, &d, 100.0f / dist);
            vec_add(&o->pos, &o->home, &d);
        }
    }
    vec_copy(&o->pos, &o->child->pos);
    if ((u8)func_08865BAC(ow) == 0) {
        fin8(o);
    }
}

}
