/* unit_09B70CA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B70CA8_game_task.
 * Owns jump table jtbl_09C0FD40_game_task (9 words + 1 zero word) and twelve
 * member-pointer constants {0, 0x28, 0} at 0x09BFEF78-0x09BFF038 (16 bytes
 * apart). C++ for the pointers to member; class names are placeholders.
 */
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
typedef struct Mtx {
    Vec r[4];
} Mtx;

struct C {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
};
typedef void (C::*PMF)();

/* Record of 0x24 bytes, one per kind (+0xD of the object). */
struct Def {
    u8 b0;
    char pad01[0x17];
    f32 f18; /* 0x18 */
    f32 f1C; /* 0x1C */
    s16 h20; /* 0x20 */
    u8 b22;  /* 0x22 */
    u8 b23;  /* 0x23 */
};

struct Hit {
    s16 h0;
    s16 h2;
    char pad04[0xC];
    f32 a[3]; /* 0x10 */
    f32 b[3]; /* 0x1C */
};

struct Par {
    char pad00[0x10];
    f32 f10; /* 0x10 */
};

struct Sub {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    char pad04[0x28];
    f32 f2C;  /* 0x2C */
    Par *p30; /* 0x30 */
    u8 b34;   /* 0x34 */
    u8 b35;
    u16 h36;  /* 0x36 */
    u8 b38;
    u8 b39;   /* 0x39 */
};

struct Obj {
    char pad00[0xD];
    u8 b0D;    /* 0x0D */
    char pad0E[2];
    char *w10; /* 0x10 */
    u8 b14;    /* 0x14 */
    char pad15[3];
    u16 h18;   /* 0x18 */
    char pad1A[3];
    u8 b1D;    /* 0x1D */
    char pad1E[0x34 - 0x1E];
    s32 w34;   /* 0x34 */
    s32 w38;   /* 0x38 */
    char pad3C[4];
    Vec pos;   /* 0x40 */
    Vec old;   /* 0x50 */
    char pad60[8];
    char *w68; /* 0x68 */
    u8 b6C;    /* 0x6C */
    u8 b6D;    /* 0x6D */
    char pad6E[2];
    Hit *w70;  /* 0x70 */
    char pad74[4];
    PMF pm;    /* 0x78 */
    char pad84[6];
    u8 b8A;    /* 0x8A */
    char pad8B[5];
    s32 w90;   /* 0x90 */
    s32 w94;   /* 0x94 */
    char pad98[8];
    Vec vel;   /* 0xA0 */
    char padB0[0x12];
    s16 hC2;   /* 0xC2 */
    s16 hC4;   /* 0xC4 */
    char padC6[0xA];
    u16 hD0;   /* 0xD0 */
    char padD2[0x1E];
    Sub sub;   /* 0xF0 */
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09D1A060 *D_09D1A060;
extern f32 D_089CC014;
extern f32 D_08979480;
extern f32 D_08979468;
extern Def D_09BFE6E0_game_task[];
extern char D_09BFE6D8_game_task[];
extern s32 D_09BFE370_game_task[];
extern s32 D_09BFED48_game_task[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s16);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09C75958(Vec *, u8, f32);
extern void func_09C6BA08(Obj *, s32, s32);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09B64200_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16);
extern void func_09B674C0_game_task(Obj *, UnkObj_A *, s32, char *);
extern void func_09B67B98_game_task(Obj *);
extern void func_09B67BB8_game_task(Obj *);
extern void func_09B703C8_game_task(Obj *);
extern void func_09B70AF8_game_task(Obj *);
extern void func_09B71FD0_game_task(Obj *);
extern void func_09B72178_game_task(Obj *, s32 *, f32);
extern s32 func_09B72368_game_task(Obj *);
extern u16 func_09B725E0_game_task(Obj *, u16, u16, u16, u16);
extern f32 func_09B72608_game_task(Obj *, u16, u16);
extern f32 func_09B72650_game_task(Obj *, u16, u16);
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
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

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

static inline void vec_add3(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline u16 to_angle(f32 a) {
    return (s32)(0.5f + 65536.0f * a / 6.2831855f);
}

/* One helper per use: each owns its constant and its stack copy. */
#define SET_PM(n) \
    static inline void set_pm##n(Obj *o) { \
        PMF pm = &C::v8; \
        if (pm) { \
            o->pm = pm; \
        } \
    }
SET_PM(0)
SET_PM(1)
SET_PM(2)
SET_PM(3)
SET_PM(4)
SET_PM(5)
SET_PM(6)
SET_PM(7)
SET_PM(8)
SET_PM(9)
SET_PM(10)
SET_PM(11)

static inline u16 cur_id(void) {
    return D_089CC438->unk6AF0E;
}

extern "C" void func_09B70CA8_game_task(Obj *o) {
    Sub *s = &o->sub;
    Def *d = &D_09BFE6E0_game_task[o->b0D];
    Vec v80;
    Vec tr;
    Vec v;
    Vec tr6;
    Vec dir;
    Vec p;
    Vec t;
    Mtx *m;
    f32 k;
    f32 f;
    s32 r;
    s32 ang;

    if (o->b8A > 0) {
        switch (d->b22) {
        case 1:
            if (o->hC2 >= d->b23) {
                set_pm0(o);
                func_09B71FD0_game_task(o);
                return;
            }
            if (o->w68 == 0) {
                set_pm1(o);
                func_09B71FD0_game_task(o);
                return;
            }
            if (o->b6C == 0) {
                if (func_088DCEBC(D_09A4F0C4, o->b6D) == 0) {
                    set_pm2(o);
                    func_09B71FD0_game_task(o);
                    return;
                }
            } else if (o->b6C == 1) {
                if (get_entry(D_09C121B0_game_task, o->b6D) == 0) {
                    set_pm3(o);
                    func_09B71FD0_game_task(o);
                    return;
                }
            }
            m = func_08865F68((UnkObj_A *)o->w68, o->hC4);
            tr.x = m->r[3].x;
            tr.y = m->r[3].y;
            tr.z = m->r[3].z;
            vec_xform(&o->vel, m, &v);
            o->pos.x = v.x + tr.x;
            o->pos.y = v.y + tr.y;
            o->pos.z = v.z + tr.z;
            func_09B71FD0_game_task(o);
            return;
        case 3:
        case 4:
        case 5:
            if (o->hC2 >= d->b23) {
                if (o->h18 == cur_id()) {
                    func_09C752D0(&o->pos, 0, 1.0f);
                }
                switch (d->b22) {
                case 3:
                    func_09B64200_game_task(D_09C18FD0_game_task, o->w10, &o->pos, 8, o->h18);
                    break;
                case 4:
                    func_09B64200_game_task(D_09C18FD0_game_task, o->w10, &o->pos, 0xE, o->h18);
                    break;
                case 5:
                    func_09B64200_game_task(D_09C18FD0_game_task, o->w10, &o->pos, 0xF, o->h18);
                    break;
                }
                set_pm4(o);
                func_09B71FD0_game_task(o);
                return;
            }
            if (o->w68 == 0) {
                set_pm5(o);
                func_09B71FD0_game_task(o);
                return;
            }
            if (o->b6C == 0) {
                if (func_088DCEBC(D_09A4F0C4, o->b6D) == 0) {
                    set_pm6(o);
                    func_09B71FD0_game_task(o);
                    return;
                }
            } else if (o->b6C == 1) {
                if (get_entry(D_09C121B0_game_task, o->b6D) == 0) {
                    set_pm7(o);
                    func_09B71FD0_game_task(o);
                    return;
                }
            }
            m = func_08865F68((UnkObj_A *)o->w68, o->hC4);
            tr.x = m->r[3].x;
            tr.y = m->r[3].y;
            tr.z = m->r[3].z;
            vec_xform(&o->vel, m, &v);
            o->pos.x = v.x + tr.x;
            o->pos.y = v.y + tr.y;
            o->pos.z = v.z + tr.z;
            func_09B71FD0_game_task(o);
            return;
        case 8:
            if (s->b3 != 0) {
                if (--s->b3 == 0 && s->b1 != 0xFF) {
                    func_09B674C0_game_task(o, (UnkObj_A *)o->w10, o->b0D + 1, D_09BFE6D8_game_task);
                    func_09B703C8_game_task(o);
                    o->w34 = D_09BFE370_game_task[0];
                    o->w38 = 0;
                    k = (o->b0D == 0x13) ? 0.4f : 0.7f;
                    o->vel.x *= k;
                    o->vel.y *= k;
                    o->vel.z *= k;
                    func_09B70AF8_game_task(o);
                }
            }
            break;
        case 6:
            switch (s->b2) {
            case 0:
                if (o->w68 == 0) {
                    set_pm8(o);
                    o->b14 = 0;
                    func_09B71FD0_game_task(o);
                    return;
                }
                if (o->w70 == 0) {
                    set_pm9(o);
                    o->b14 = 0;
                    func_09B71FD0_game_task(o);
                    return;
                }
                switch (o->w70->h2) {
                case 0:
                default:
                    p.x = o->w70->a[0];
                    p.y = o->w70->a[1];
                    p.z = o->w70->a[2];
                    break;
                case 1:
                    p.x = 0.5f * (o->w70->a[0] + o->w70->b[0]);
                    p.y = 0.5f * (o->w70->a[1] + o->w70->b[1]);
                    p.z = 0.5f * (o->w70->a[2] + o->w70->b[2]);
                    break;
                }
                m = func_08865F68((UnkObj_A *)o->w68, o->w70->h0);
                vec_xform(&p, m, &p);
                tr6.x = m->r[3].x;
                tr6.y = m->r[3].y;
                tr6.z = m->r[3].z;
                p.x += tr6.x;
                p.y += tr6.y;
                p.z += tr6.z;
                dir.x = o->pos.x - p.x;
                dir.y = o->pos.y - p.y;
                dir.z = o->pos.z - p.z;
                vec_normalize(&dir);
                vec_copy(&o->vel, &t);
                t.x *= 0.6f;
                t.y *= 0.6f;
                t.z *= 0.6f;
                k = -2.0f * vec_dot(&t, &dir);
                dir.x *= k;
                dir.y *= k;
                dir.z *= k;
                o->vel.x += dir.x;
                o->vel.y += dir.y;
                o->vel.z += dir.z;
                f = atan2_vfpu(o->vel.y, sqrt_vfpu(o->vel.x * o->vel.x + o->vel.z * o->vel.z));
                r = (u8)func_09B725E0_game_task(o, o->hD0, o->hC4, 0x14D, 2) - 0x80;
                ang = to_angle(f);
                o->w90 = ang + r;
                f = atan2_vfpu(o->vel.x, o->vel.z);
                r = (u8)func_09B725E0_game_task(o, o->hD0, o->hC4, 0x845, 5) - 0x80;
                ang = to_angle(f);
                o->w94 = ang + r;
                s->b2++;
            case 1:
                if (s->b3 != 0) {
                    if (--s->b3 == 0 && s->b1 != 0xFF) {
                        func_09B674C0_game_task(o, (UnkObj_A *)o->w10, o->b0D + 1, D_09BFE6D8_game_task);
                        func_09B703C8_game_task(o);
                        o->w34 = D_09BFE370_game_task[0];
                        o->w38 = 0;
                    }
                }
                break;
            }
            break;
        }
    }
    vec_copy(&o->pos, &o->old);
    switch (d->b0) {
    case 0:
    case 1:
    default:
        k = sqrt_vfpu(o->vel.x * o->vel.x + o->vel.z * o->vel.z);
        v80.y = d->f18 * k *
                func_09B72608_game_task(o, func_09B725E0_game_task(o, o->hD0, o->hC2, 0x147F, 2), 0xE);
        if (o->hC2 < 0x14 && func_09B725E0_game_task(o, o->hD0, o->hC2, 0x3045, 1) < 0x2000) {
            f = s->p30->f10;
            if (s->h36 & 0x10) {
                f *= 3.0f;
            }
            if (s->b34 & 0x10) {
                f += D_089CC014;
            }
            if (s->b34 & 0x20) {
                if (s->b39 == 0) {
                    f += D_08979480;
                } else {
                    f += D_08979468;
                }
            }
            if (s->h36 & 0x20) {
                f *= 0.3f;
            }
            f *= d->f1C;
            v80.x = f *
                    func_09B72650_game_task(o, func_09B725E0_game_task(o, o->hD0, o->hC2, 0x3121, 4), 6);
        } else {
            v80.x = 0.0f;
        }
        v80.z = 0.0f;
        vec_rot_x(&v80, ANG(o->w90));
        vec_rot_y(&v80, ANG(o->w94));
        vec_add3(&o->vel, &v80, &o->vel);
        break;
    case 4:
        if (o->hC2 > 0x16 || s->b1 == 0xFF) {
            o->b1D = 0;
            set_pm10(o);
            func_09B71FD0_game_task(o);
            return;
        }
        if (o->hC2 > 2 && (o->hC2 & 3) == 0) {
            s->b3++;
            if (s->b3 <= d->b23) {
                func_09B674C0_game_task(o, (UnkObj_A *)o->w10, o->b0D + 1, D_09BFE6D8_game_task);
                func_09B703C8_game_task(o);
                o->w34 = D_09BFE370_game_task[s->b3];
                o->w38 = 0;
            }
        }
        break;
    case 2:
        break;
    }
    if (o->hC2 < d->h20) {
        func_09B67B98_game_task(o);
    } else {
        func_09B67BB8_game_task(o);
    }
    o->b1D = 0x63;
    if (d->b0 != 2 || o->hC2 >= 10) {
        f = func_09C3FB70(D_09D1A060, &o->pos, 0);
        if (d->b0 == 4) {
            f -= 100.0f;
        }
        if (o->pos.y <= f) {
            o->b1D = 0;
            set_pm11(o);
            switch (d->b22) {
            case 7:
                if (s->b1 != 0xFF) {
                    func_09B72178_game_task(o, &D_09BFED48_game_task[d->b23], s->f2C);
                }
                break;
            case 2:
                func_09B64200_game_task(D_09C18FD0_game_task, o->w10, &o->pos, 7, o->h18);
                if (o->h18 == cur_id()) {
                    func_09C75958(&o->pos, 0, 1.0f);
                }
                break;
            case 10:
                func_09C6BA08(o, 1, 1);
                break;
            }
        }
    }
    if (func_09B72368_game_task(o) != 0) {
        func_09B70AF8_game_task(o);
    }
    func_09B71FD0_game_task(o);
}
