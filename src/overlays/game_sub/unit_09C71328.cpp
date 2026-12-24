/* func_09C71328_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x50
 * at +0x60) and per-kind tables for the particle count, lifetime, key track
 * start and step. Ends through the pointer to member at +0x4C (C::v7).
 * Structure and member names are hypotheses read from the code.
 *
 * Owns two jump tables (.rodata, 41 words each: 0x09CF9E38 child switch,
 * 0x09CF9EE0 key switch) and two pointer-to-member constants
 * {0, 0x24, 0} = &C::v7 (.data, 12 bytes each, at 0x09CEB160 and
 * 0x09CEB170).
 * Speed setting. Matching notes: the atan2 goes through a nested inline
 * (yaw) so that its stack slots are the lowest; the step add of h3A reads
 * h3C into a block local first; the loop runs in the else arm of the
 * lifetime test (fills the `b` slot of the second pointer-to-member store).
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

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
    char pad0[4];
    u32 flags;          /* 0x04 */
    char pad8[8];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Ent {
    s16 state;          /* 0x00 */
    s16 timer;          /* 0x02 */
    char pad4[0xC];
    Vec v10;            /* 0x10 */
    Vec v20;            /* 0x20 */
    char pad30[4];
    f32 f34;            /* 0x34 */
    u16 h38;            /* 0x38 */
    u16 h3A;            /* 0x3A */
    u16 h3C;            /* 0x3C */
    char pad3E[2];
    Child *child;       /* 0x40 */
    char pad44[0xC];
} Ent;

typedef struct Owner {
    char pad0[4];
    u32 flags;          /* 0x004 */
    char pad8[0x1E8 - 8];
    u8 b1E8;            /* 0x1E8 */
    char pad1E9[0x2CC - 0x1E9];
    f32 f2CC;           /* 0x2CC */
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[0x38 - 0x25];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40[8];
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[8];
    Ent ent[8];         /* 0x60 */
    u16 h2E0;           /* 0x2E0 */
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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

static inline void vec_xform(Mtx *m, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void to_world(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        lv.q C230, 0x30(mtx)
        vcst.s S003, 0
        vtfm3.t C000, E200, C100
        vadd.t C000, C000, C230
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

static inline bool is_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline bool is_clear(Obj *o) {
    return !is_flag2(o);
}

static inline f32 yaw(Vec *out, Mtx *m) {
    return atan2_vfpu(-(out->z - m->r[3].z), out->x - m->r[3].x);
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern char *D_089CBBE4;
extern char *D_09CFB898_game_sub;
extern s16 D_09CEAF98_game_sub[];
extern u16 D_09CEAFF0_game_sub[];
extern s16 D_09CEB048_game_sub[];
extern s16 D_09CEB0A0_game_sub[];
extern u16 D_09CEA7B0_game_sub[];
extern u16 D_09CEAB40_game_sub[];
extern u16 D_09CEADC8_game_sub[];
extern char *D_09CEAE70_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern Mtx *func_08865F68(Owner *, s32);
extern s32 func_09C1C108_game_sub(char *);

void func_09C71328_game_sub(Obj *o) {
    Vec tmp;
    Vec w;
    Vec v;
    Vec out;
    Mtx *m;
    char *kk;
    s16 i;
    s16 k;
    s16 sp;
    Ent *e;
    u16 dur;
    s16 step;
    u16 lim;
    s16 n;

    e = o->ent;
    n = D_09CEAF98_game_sub[o->kind];
    lim = D_09CEAFF0_game_sub[o->kind];
    k = D_09CEB048_game_sub[o->kind];
    step = D_09CEB0A0_game_sub[o->kind];
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 1 && o->kind == 0x23 &&
        func_09C1C108_game_sub(D_09CFB898_game_sub) > 2) {
        o->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                o->pmf = pm;
            }
        }
        return;
    }
    o->flags |= 0x10;
    switch (o->kind) {
    case 6:
        sp = 0x2AAA;
        break;
    case 8:
        sp = 0x2AAA;
        break;
    case 7:
    case 0xB:
    case 0xC:
    case 0xF:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x26:
    case 0x27:
        sp = 0x3333;
        break;
    case 0x13:
        sp = 0x2000;
        break;
    case 0x15:
    case 0x1A:
    case 0x1D:
        o->h3A += 0xB6;
        break;
    case 0x28:
        sp = 0x2000;
        break;
    }
    if (++o->h38 > lim) {
        o->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                o->pmf = pm;
            }
        }
    } else {
        for (i = 0; i < n; i++) {
            if (e->child != 0) {
                e->child->flags |= 4;
            }
            switch (o->kind) {
            case 6:
            case 8:
            case 7:
            case 0xB:
            case 0xC:
            case 0xF:
            case 0x11:
            case 0x13:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x26:
            case 0x27:
            case 0x28:
                k = D_09CEB048_game_sub[o->kind];
                dur = lim;
                break;
            case 0xD:
                k = D_09CEB048_game_sub[o->kind];
                dur = 0xC;
                break;
            case 0xE:
                dur = D_09CEA7B0_game_sub[i];
                break;
            case 0x15:
            case 0x1A:
            case 0x1D:
                dur = D_09CEAB40_game_sub[i];
                break;
            case 0x22:
                k = D_09CEB048_game_sub[o->kind];
                dur = 0xE;
                break;
            case 0x23:
                dur = D_09CEADC8_game_sub[i];
                break;
            case 0x24:
                k = D_09CEB048_game_sub[o->kind];
                dur = 0xA;
                break;
            default:
                dur = lim;
                break;
            }
            if (++e->timer <= 0) {
                k += step;
                e++;
                continue;
            }
            if (e->timer == 1) {
                if (o->kind == 0xD) {
                    if ((s32)((o->owner->flags & 1) != 0) != 0) {
                    m = func_08865F68(o->owner, 2);
                    e->v10.x = m->r[3].x;
                    e->v10.y = m->r[3].y;
                    e->v10.z = m->r[3].z;
                    v.w = 1.0f;
                    v.z = 1.0f;
                    v.y = 0.0f;
                    v.x = 0.0f;
                    e->v10.y = o->owner->f2CC;
                    to_world(m, &v, &out);
                    e->h38 = (u16)(s32)(0.5f + 65536.0f * yaw(&out, m) / 6.2831855f) + 0x6000;
                    } else {
                        e->state = 0xFF;
                        k += step;
                        e++;
                        continue;
                    }
                }
            } else if (e->timer > dur) {
                k += step;
                e++;
                continue;
            }
            if (e->state == 0xFF) {
                return;
            }
            kk = D_09CEAE70_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            switch (o->kind) {
            case 0:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xA:
            case 0xB:
            case 0xC:
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1C:
            case 0x1E:
            case 0x1F:
            case 0x20:
            case 0x21:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
                kk = D_09CEAE70_game_sub[k];
                k++;
                func_08852114(D_089CC438, kk, &e->v10, (f32)e->timer);
                vec_scale(&e->v10, &e->v10, o->f3C);
                kk = D_09CEAE70_game_sub[k];
                k++;
                break;
            case 0xD:
                kk = D_09CEAE70_game_sub[k];
                k++;
                func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
                vec_scale(&tmp, &tmp, o->f3C);
                kk = D_09CEAE70_game_sub[k];
                k++;
                break;
            default:
                kk = D_09CEAE70_game_sub[k];
                k++;
                break;
            }
            func_08852618(D_089CC438, kk, &e->f34, (f32)e->timer);
            if (e->child != 0) {
                switch (o->kind) {
                case 3:
                case 0x12:
                case 0x1E:
                case 0x20:
                case 0x21:
                    vec_copy(&e->v10, &tmp);
                    tmp.z = 20.0f + e->v10.z;
                    vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
                    vec_add(&o->pos, &tmp, &e->child->pos);
                    break;
                case 0:
                case 4:
                case 5:
                case 9:
                case 0xA:
                case 0xE:
                case 0x10:
                case 0x11:
                case 0x16:
                case 0x1C:
                case 0x1F:
                case 0x25:
                    { u16 d = e->h3C; e->h3A += d; }
                    vec_copy(&e->v10, &tmp);
                    vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
                    if (o->h2E0 & 2) {
                        vec_set(&w, 0.0f, 0.0f, 35.0f, 0.0f);
                        vec_xform((Mtx *)(D_089CBBE4 + 0xC80), &w);
                        vec_add(&w, &tmp, &tmp);
                    }
                    vec_add(&o->pos, &tmp, &e->child->pos);
                    break;
                case 6:
                case 7:
                case 8:
                case 0xB:
                case 0xC:
                case 0xF:
                case 0x13:
                case 0x17:
                case 0x18:
                case 0x19:
                case 0x26:
                case 0x27:
                case 0x28:
                    { u16 d = e->h3C; e->h3A += d; }
                    vec_copy(&e->v10, &tmp);
                    vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)(o->h3A + sp * i) / 65536.0f / 360.0f));
                    vec_add(&o->pos, &tmp, &e->child->pos);
                    break;
                case 0xD:
                    { u16 d = e->h3C; e->h3A += d; }
                    vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)(u32)e->h38 / 65536.0f / 360.0f));
                    vec_add(&o->pos, &tmp, &e->child->pos);
                    break;
                case 0x14:
                case 0x1B:
                    vec_copy(&o->pos, &e->child->pos);
                    break;
                case 0x15:
                    vec_set(&tmp, 0.0f, 0.0f, 30.0f, 0.0f);
                    if (o->owner != 0 && is_clear(o) == 1 && o->owner->b1E8 == 8) {
                        tmp.z = 60.0f;
                    }
                    vec_xform((Mtx *)(D_089CBBE4 + 0xC80), &tmp);
                    vec_add(&o->pos, &tmp, &e->child->pos);
                    break;
                case 0x1A:
                case 0x1D:
                    vec_copy(&o->pos, &e->child->pos);
                    break;
                case 0x22:
                    e->v10.y += 2.0f;
                    vec_copy(&e->v10, &e->child->pos);
                    break;
                case 0x23:
                    { u16 d = e->h3C; e->h3A += d; }
                    switch (e->state) {
                    case 0:
                        if (e->timer > 2) {
                            e->v10.y += 33.3f;
                        }
                        break;
                    case 2:
                        if (e->timer > 2) {
                            e->v10.y += 25.0f;
                        }
                        break;
                    case 3:
                        if (e->timer > 2) {
                            e->v10.y += 18.7f;
                        }
                        break;
                    case 4:
                        if (e->timer > 2) {
                            e->v10.y += 12.5f;
                        }
                        break;
                    }
                    vec_copy(&e->v10, &e->child->pos);
                    break;
                case 0x24:
                    { u16 d = e->h3C; e->h3A += d; }
                    vec_copy(&e->v10, &tmp);
                    if (e->state != 0) {
                        tmp.x = -tmp.x;
                    }
                    vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
                    vec_add(&o->pos, &tmp, &e->child->pos);
                    break;
                }
                e->child->flags &= ~4;
            }
            e++;
        }
    }
}
}
