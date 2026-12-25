/* unit_09B90D48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B90D48_game_task.
 * Per-frame motion of a thrown object, by step (+0x8A) and kind (+0xD): first
 * flight, turn toward the target at sub+0x20 (two forms), then ballistic flight
 * until the ground; moves the object, its draw node and plays its sound.
 * Owns seven pointers to virtual member {0, 0x28, 0} (v28), 12 bytes each,
 * 8-aligned: 0x09C08760, 0x09C08770, 0x09C08780, 0x09C08790, 0x09C087A0,
 * 0x09C087B0, 0x09C087C0. Names are hypotheses read from the code.
 */
#include "unk_ground.h"
#include "unk_sound.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
};
typedef void (C::*PMF)();

typedef struct Owner {
    char pad0[0x200];
    Vec pos;        /* 0x200 */
    char pad210[0x8A];
    u16 h29A;       /* 0x29A */
} Owner;

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
} Node;

typedef struct Sub {
    f32 height;     /* 0x00 */
    char pad4[0xC];
    Vec vel;        /* 0x10 */
    Vec tgt;        /* 0x20 */
    u16 ang0;       /* 0x30 */
    u16 ang1;       /* 0x32 */
    f32 speed;      /* 0x34 */
    u8 b38;
    u8 b39;
    char pad3A[2];
    f32 f3C;
    s16 h40;
    s16 h42;
    f32 f44;
    u8 b48;
    s8 b49;
    s8 b4A;
    u8 b4B;
    u8 b4C;
    u8 b4D;
} Sub;

typedef struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    char padE[2];
    Owner *owner;   /* 0x10 */
    char pad14[4];
    u16 id;         /* 0x18 */
    char pad1A[3];
    u8 b1D;         /* 0x1D */
    char pad1E[0x22];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[0x18];
    PMF pm;         /* 0x78 */
    Node *node;     /* 0x84 */
    char pad88[2];
    u8 step;        /* 0x8A */
    char pad8B[5];
    s32 angX;       /* 0x90 */
    s32 angY;       /* 0x94 */
    s32 angZ;       /* 0x98 */
    char pad9C[4];
    Vec vel;        /* 0xA0 */
    Vec acc;        /* 0xB0 */
    char padC0[2];
    s16 time;       /* 0xC2 */
    char padC4[0x1C];
    Sub sub;        /* 0xE0 */
} Obj;

/* Angle in 1/65536 turns to radians. */
#define ANG(x) (6.2831855f * (360.0f * (f32)(u32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk09D1A060 *D_09D1A060;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09B67BE8_game_task(Obj *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void len3(Vec *v, f32 *pr) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_len(Vec *v) {
    f32 r;
    len3(v, &r);
    return r;
}

static inline void vec_normalize3(Vec *v) {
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

static inline void vec_normalize4(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.q S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void rot_y(Vec *v, f32 a) {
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

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

/* Angle of the direction from (x0, z0) to (x, z). */
static inline f32 dir_angle(f32 x0, f32 z0, f32 x, f32 z) {
    Vec n;

    n.x = x - x0;
    n.y = 0.0f;
    n.z = z - z0;
    n.w = 0.0f;
    vec_normalize3(&n);
    return atan2_vfpu(-n.z, n.x);
}

static inline f32 to_deg(f32 x) {
    return 360.0f * x / 65536.0f;
}

static inline f32 deg_to_rad(f32 d) {
    return 6.2831855f * (d / 360.0f);
}

static inline f32 ang_to_rad(u32 x) {
    return deg_to_rad(to_deg((f32)x));
}

/* One helper per use: each owns its constant and its stack copy. */
#define SET_PM(n)                           \
    static inline void set_pm##n(Obj *o) {  \
        PMF pm = &C::v28;                   \
        if (pm) {                           \
            o->pm = pm;                     \
        }                                   \
    }
SET_PM(0)
SET_PM(1)
SET_PM(2)
SET_PM(3)
SET_PM(4)
SET_PM(5)
SET_PM(6)

void func_09B90D48_game_task(Obj *o) {
    Vec d;
    Vec t;
    Vec tmp;
    Sub *sub = &o->sub;
    f32 k;
    f32 f;
    f32 y;
    f32 ratio;
    f32 drag;
    f32 dy;
    u32 a;
    u32 b;
    u32 ang;
    u16 old;

    vec_copy(&o->pos, &o->old);
    if (sub->b39 == 1) {
        o->step = 2;
        o->b1D = 0;
    } else {
        o->b1D = 99;
    }
    switch (o->step) {
    case 0:
        if (sub->vel.z <= 0.0f) {
            sub->speed = vec_len(&o->vel);
            o->acc.x = 0.0f;
            o->acc.z = 0.0f;
            o->step = 1;
            o->vel.x = 1.0f;
            o->vel.y = 0.0f;
            o->vel.z = 0.0f;
            rot_y(&o->vel, ANG(sub->ang0));
            o->pos.x += o->vel.x;
            o->pos.y += o->vel.y;
            o->pos.z += o->vel.z;
            o->angY += 0x3000;
            if (o->node != 0) {
                vec_copy(&o->pos, &o->node->pos);
                o->node->flags &= ~4;
            }
            return;
        }
        if (sub->b4B == 0) {
            if (--sub->b49 < 0) {
                o->step = 3;
                switch (o->kind) {
                case 0:
                default:
                    sub->b49 = 6;
                    break;
                case 1:
                    sub->b49 = 6;
                    break;
                case 2:
                    sub->b49 = 0x12;
                    break;
                }
            }
        }
        switch (o->kind) {
        case 0:
        default:
            sub->vel.y = 0.0f;
            k = 3.3333333f;
            break;
        case 1:
            sub->vel.y += 0.48f;
            k = 5.0f;
            break;
        case 2:
            sub->vel.y += -0.8f;
            k = 10.0f;
            break;
        }
        sub->vel.x = -1.0f * k * cos_vfpu(D2R(180.0f * ((50.0f - sub->vel.z) / 50.0f)));
        sub->vel.z += -2.0f;
        vec_copy(&sub->vel, &o->vel);
        rot_y(&o->vel, ANG(sub->ang0));
        break;
    case 1:
        if (o->time++ > 180.0f) {
            set_pm0(o);
            break;
        }
        if (sub->b4D == 1) {
            if (o->id == o->owner->h29A) {
                vec_set(&sub->tgt, &o->owner->pos);
            } else {
                sub->b4D = 0;
            }
        }
        y = sub->tgt.y + sub->height - 30.0f;
        t = sub->tgt;
        t.y = y;
        vec_sub(&o->pos, &t, &d);
        f = vec_len(&d);
        d.y = 0.0f;
        vec_normalize4(&d);
        if (f > 80.0f) {
            if (sub->b38-- <= 0) {
                sub->b38 = 0;
                vec_copy(&o->vel, &tmp);
                o->vel.y = 0.0f;
                f = vec_len(&o->vel);
                o->vel.x = d.x * f;
                o->vel.z = d.z * f;
                o->vel.y = tmp.y;
            } else {
                switch (o->kind) {
                case 0:
                default:
                    k = 2.0f;
                    break;
                case 1:
                    k = 1.5f;
                    break;
                case 2:
                    k = 1.0f;
                    break;
                }
                o->acc.x += 0.15f * k;
                d.x *= o->acc.x;
                o->acc.x += 0.15f * k;
                d.z *= o->acc.x;
                f = vec_len(&o->vel);
                o->vel.x /= f;
                o->vel.z /= f;
                o->vel.x *= sub->speed + o->acc.z;
                o->vel.z *= sub->speed + o->acc.z;
                o->acc.z += 1.5f * k;
                o->vel.x += d.x;
                o->vel.z += d.z;
            }
            dy = o->pos.y - t.y;
            if (dy >= 0.0f) {
                if (o->kind == 0) {
                    o->vel.y += -0.16f;
                } else {
                    o->vel.y += -0.8f;
                }
            } else {
                o->vel.y += 0.48f;
            }
        } else {
            set_pm1(o);
        }
        break;
    case 2:
        if (o->time++ > 180.0f) {
            set_pm2(o);
            break;
        }
        if (sub->b4D == 1) {
            if (o->id == o->owner->h29A) {
                vec_set(&sub->tgt, &o->owner->pos);
            } else {
                sub->b4D = 0;
            }
        }
        y = sub->tgt.y + sub->height - 30.0f;
        t = sub->tgt;
        t.y = y;
        vec_sub(&o->pos, &t, &d);
        f = vec_len(&d);
        d.y = 0.0f;
        vec_normalize4(&d);
        if (f > 80.0f) {
            if (sub->h40++ >= sub->h42) {
                sub->b38 = 0;
                f = 0.15f + vec_len(&o->vel);
                o->vel.x = d.x * f;
                o->vel.z = d.z * f;
            } else {
                ratio = (f32)sub->h40 / (f32)sub->h42;
                o->vel.x = -0.06f * sub->f3C * cos_vfpu(D2R(180.0f * ratio));
                o->vel.z = -30.0f;
                rot_y(&o->vel, ANG(sub->ang1));
            }
            dy = o->pos.y - t.y;
            if (dy >= 0.0f) {
                o->vel.y = -1.0f * sub->f44;
            } else {
                o->vel.y = sub->f44;
            }
        } else {
            set_pm3(o);
        }
        break;
    case 3:
        if (o->time++ > 180.0f) {
            set_pm4(o);
            return;
        }
        switch (o->kind) {
        case 0:
        default:
            a = 0x250;
            b = 0x200;
            drag = 1.04f;
            break;
        case 1:
            a = 0x5FF;
            if (o->pos.y <= 10.0f + func_09C3FB70(D_09D1A060, &o->pos, 0)) {
                drag = 0.98f;
            } else {
                drag = 1.02f;
            }
            b = 0;
            break;
        case 2:
            a = 0x150;
            b = a;
            drag = 1.025f;
            break;
        }
        if (--sub->b49 >= 0) {
            ang = (u16)(s32)(0.5f + 65536.0f * dir_angle(0.0f, 0.0f, sub->vel.x, sub->vel.z) / 6.2831855f);
            rot_y(&sub->vel, ang_to_rad(ang));
            if (o->kind == 1) {
                rot_x(&sub->vel, -ang_to_rad(a));
                o->angZ += 0x200;
            } else {
                rot_x(&sub->vel, ang_to_rad(a));
            }
            {
                f32 full = 360.0f;
                f32 units = 65536.0f;
                f32 turn = 6.2831855f;

                rot_y(&sub->vel, ang_to_rad(b));
                rot_y(&sub->vel, -1.0f * (turn * (full * (f32)ang / units / full)));
            }
        } else {
            sub->b49 = 0;
        }
        if (o->pos.y <= 10.0f + func_09C3FB70(D_09D1A060, &o->pos, 0)) {
            if (o->kind == 1) {
                sub->vel.y = 0.0f;
                sub->b4C = 1;
            } else {
                set_pm5(o);
                return;
            }
        }
        sub->vel.x *= drag;
        sub->vel.y *= drag;
        sub->vel.z *= drag;
        vec_copy(&sub->vel, &o->vel);
        rot_y(&o->vel, ANG(sub->ang0));
        break;
    }
    if (o->step == 3 && o->kind == 1 && sub->b4C == 1) {
        if (--sub->b4A <= 0) {
            sub->b4A = 0;
            set_pm6(o);
            return;
        }
    }
    o->pos.x += o->vel.x;
    if (abs_vfpu(dy) < abs_vfpu(o->vel.y) && o->step != 0 && o->step != 3) {
        o->pos.y = t.y;
    } else {
        o->pos.y += o->vel.y;
    }
    o->pos.z += o->vel.z;
    old = o->angY;
    if (o->kind == 1 && sub->b4C == 1) {
        if (sub->b4A > 0) {
            o->angY += (u16)(s32)(0.5f + 65536.0f * (1.1780972f * (f32)(sub->b4A / 15)) / 6.2831855f);
        }
    } else {
        o->angY += 0x3000;
    }
    if ((u16)o->angY < old) {
        sub->b48 = 1;
    }
    if (o->node != 0) {
        vec_copy(&o->pos, &o->node->pos);
        o->node->flags &= ~4;
    }
    if (sub->b48 == 1) {
        func_08883B54(D_08A62D8C, 1, 0x88, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
        sub->b48 = 0;
    }
}

}
