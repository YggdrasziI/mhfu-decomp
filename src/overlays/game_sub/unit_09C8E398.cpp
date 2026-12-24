/* unit_09C8E398: 0x09C8E398-0x09C8FB54, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C8E398_game_sub.
 */
#include "unk_game.h"

/* func_09C8E398_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x40
 * at +0x60) and per-kind tables for the particle count, lifetime, key track
 * table, key start and step. Ends through the pointer to member at +0x4C.
 * Structure and member names are hypotheses read from the code.
 *
 * Owns two jump tables (.rodata, 34 words each: 0x09CFA8E8 key switch,
 * 0x09CFA970 duration switch) and two pointer-to-member constants
 * {0, 0x24, 0} = &C::v7 (.data, 12 bytes each, at 0x09CF23E8 and
 * 0x09CF23F8).
 * Speed setting. Matching notes: the duration is a u32 compared as (u16);
 * the step adds of h2A read h2C into an s32 block local; the state test
 * keeps the skip in the else arm.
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
    Vec v00;            /* 0x00 */
    Vec v10;            /* 0x10 */
    s8 state;           /* 0x20 */
    u8 b21;             /* 0x21 */
    char pad22[2];
    f32 f24;            /* 0x24 */
    s16 timer;          /* 0x28 */
    u16 h2A;            /* 0x2A */
    u16 h2C;            /* 0x2C */
    char pad2E[6];
    Child *child;       /* 0x34 */
    char pad38[8];
} Ent;

typedef struct Owner {
    char pad0[0x1D4];
    u8 b1D4;            /* 0x1D4 */
    char pad1D5[0x204 - 0x1D5];
    f32 f204;           /* 0x204 */
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[6];
    u8 b2B;             /* 0x2B */
    char pad2C[0x38 - 0x2C];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40[8];
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[8];
    Ent ent[8];         /* 0x60 */
} Obj;

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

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

#define ANG(a) (6.2831855f * (360.0f * (f32)(a) / 65536.0f / 360.0f))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern char *D_089CBBE4;
extern char *D_08A631A0;
extern s16 D_09CF2160_game_sub[];
extern u16 D_09CF21A8_game_sub[];
extern u16 *D_09CF2278_game_sub[];
extern s16 D_09CF2300_game_sub[];
extern s16 D_09CF2348_game_sub[];
extern char *D_09CF1E90_game_sub[];
extern f32 D_09CF10D8_game_sub[];
extern s16 D_09CF1D48_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern Mtx *func_08865F68(Owner *, s32);
extern void func_08865F24(Owner *, Vec *, s16);
extern u16 func_088900C4(char *, s32);

void func_09C8E398_game_sub(Obj *o) {
    Ent *e;
    Mtx mm;
    Vec tmp;
    Vec w;
    Vec v;
    Vec out;
    Mtx *m;
    char *kk;
    s16 j;
    s16 k;
    s16 t;
    u32 dur;
    s16 i;
    s16 step;
    u16 lim;
    s16 n;
    u16 *tbl;

    n = D_09CF2160_game_sub[o->kind];
    lim = D_09CF21A8_game_sub[o->kind];
    tbl = D_09CF2278_game_sub[o->kind];
    k = D_09CF2300_game_sub[o->kind];
    step = D_09CF2348_game_sub[o->kind];
    e = o->ent;
    o->flags |= 0x10;
    switch (o->kind) {
    case 7:
    case 0xC:
    case 0xD:
    case 0x1A:
    case 0x1C:
    case 0x1F:
    case 0x20:
        dur = lim;
        break;
    case 0:
        dur = 0x41;
        break;
    case 1:
        dur = 0x24;
        break;
    case 0xB:
        dur = 0x42;
        break;
    case 0x10:
        dur = 0x18;
        break;
    case 0x12:
        dur = 0x26;
        break;
    case 0x1D:
        dur = 0x13;
        break;
    case 0x15:
        dur = 0x2D;
        break;
    case 0x19:
        t = (u32)o->b2B >> 1;
        k += t * 4;
        break;
    case 0x21:
        dur = 0x2D;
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
        return;
    }
    if (o->kind == 0x10) {
        if (is_clear(o) == 0 || o->owner->b1D4 == 3) {
            for (j = 0; j < n; j++) {
                e[j].state = -1;
            }
        }
    } else if (o->kind == 0x19) {
        if (is_clear(o) == 0 || o->owner->b1D4 == 3) {
            o->flags &= ~0x10;
            {
                PMF pm = &C::v7;
                if (pm) {
                    o->pmf = pm;
                }
            }
            return;
        }
        if (t != 3) {
            m = func_08865F68(o->owner, 0x24);
            mtx_copy(&mm, m);
            tmp.z = 80.0f;
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            vec_xform(&mm, &tmp);
            o->pos.x = mm.r[3].x + tmp.x;
            o->pos.z = mm.r[3].z + tmp.z;
            v.w = 1.0f;
            v.z = 1.0f;
            v.y = 0.0f;
            v.x = 0.0f;
            to_world(&mm, &v, &out);
            o->h3A = (u16)(s32)(0.5f + 65536.0f * yaw(&out, &mm) / 6.2831855f) + 0x4000;
        }
    }
    for (i = 0; i < n; i++, e++) {
        if (e->child != 0) {
            e->child->flags |= 4;
        }
        switch (o->kind) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 0xA:
        case 0xE:
        case 0xF:
        case 0x13:
        case 0x14:
        case 0x19:
        case 0x1E:
            dur = tbl[i];
            break;
        case 0:
        case 1:
        case 7:
        case 0xB:
        case 0xD:
        case 0x10:
        case 0x12:
        case 0x15:
        case 0x1C:
        case 0x1D:
        case 0x20:
        case 0x21:
            k = D_09CF2300_game_sub[o->kind];
            break;
        case 0xC:
        case 0x11:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x1A:
        case 0x1B:
        case 0x1F:
            break;
        }
        if (++e->timer <= 0) {
            k += step;
            continue;
        }
        if (e->timer > (u16)dur) {
            k += step;
            continue;
        }
        if (o->kind == 0x10 && e->timer == 1) {
            if (e->state != 0xFF) {
                func_08865F24(o->owner, &e->v10, 0x24);
                e->v10.x += 0.05f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                e->v10.y += 0.05f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                e->v10.z += 0.05f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            } else {
                k += step;
                continue;
            }
        }
        kk = D_09CF1E90_game_sub[k];
        k++;
        func_08852114(D_089CC438, kk, &e->v00, (f32)e->timer);
        switch (o->kind) {
        case 0:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            tmp.x *= o->f3C;
            tmp.y *= o->f3C;
            tmp.z *= o->f3C;
            vec_rot_y(&tmp, ANG(o->h3A + i * 0x3333));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 1:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            tmp.x *= o->f3C;
            tmp.y *= o->f3C;
            tmp.z *= o->f3C;
            vec_rot_y(&tmp, ANG(o->h3A + i * 0x3333));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 4:
        case 5:
        case 9:
        case 0xA:
        case 0xC:
        case 0x12:
        case 0x13:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            if (o->kind == 1 || o->kind == 0x13) {
                tmp.x *= o->f3C;
                tmp.y *= o->f3C;
                tmp.z *= o->f3C;
            } else if (o->kind == 0x12) {
                tmp.x += D_09CF10D8_game_sub[i];
                if (o->b2B == 1) {
                    tmp.x = -tmp.x;
                }
                tmp.z += 100.0f;
            }
            vec_rot_y(&tmp, ANG(o->h3A));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 2:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            tmp.x += 50.0f;
            tmp.x *= o->f3C;
            tmp.y *= o->f3C;
            tmp.z *= o->f3C;
            vec_rot_y(&tmp, ANG(o->h3A));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 3:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            tmp.x += 50.0f;
            tmp.x = -tmp.x;
            tmp.x *= o->f3C;
            tmp.y *= o->f3C;
            tmp.z *= o->f3C;
            vec_rot_y(&tmp, ANG(o->h3A));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 6:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            if (o->b2B != 0) {
                tmp.x = -tmp.x;
            }
            vec_rot_y(&tmp, ANG(o->h3A));
            break;
        case 7:
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = -1000.0f;
            vec_xform((Mtx *)(D_089CBBE4 + 0xC80), &tmp);
            break;
        case 8:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x20:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            vec_rot_y(&tmp, ANG(o->h3A));
            break;
        case 0xB:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            tmp.x *= o->f3C;
            tmp.y *= o->f3C;
            tmp.z *= o->f3C;
            vec_rot_y(&tmp, ANG(o->h3A + i * 0x3333));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 0x10:
            e->v10.y -= 10.25f;
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = 0.0f;
            break;
        case 0x14:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            w.x = 0.0f;
            w.y = 0.0f;
            w.z = (f32)(i * 10);
            vec_xform((Mtx *)(D_089CBBE4 + 0xC80), &w);
            tmp.x += w.x;
            tmp.y += w.y;
            tmp.z += w.z;
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 0x15:
        case 0x21:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            tmp.x *= o->f3C;
            tmp.z *= o->f3C;
            vec_rot_y(&tmp, ANG(o->h3A + i * 0x2AAA));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 0x19:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            if ((o->b2B & 1) == 1) {
                tmp.x = -tmp.x;
            }
            tmp.y += o->owner->f204 - e->v10.y;
            vec_rot_y(&tmp, ANG(o->h3A));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 0x1A:
        case 0x1F:
            tmp.x = (f32)e->timer * (50.0f / (f32)dur);
            if (o->b2B == 0) {
                tmp.x = -tmp.x;
            }
            tmp.y = 0.0f;
            tmp.z = 0.0f;
            vec_rot_y(&tmp, ANG(o->h3A));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 0x1C:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            if (o->b2B == 1) {
                tmp.x = -tmp.x;
            }
            vec_rot_y(&tmp, ANG(o->h3A + (i - 1) * 0x2AAB));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 0x1D:
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
            tmp.x *= o->f3C;
            tmp.y *= o->f3C;
            tmp.z *= o->f3C;
            vec_rot_y(&tmp, ANG(o->h3A + D_09CF1D48_game_sub[i] * 0x2AAA));
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 0x1E:
            kk = D_09CF1E90_game_sub[k];
            k++;
            if (o->owner != 0) {
                func_08852114(D_089CC438, kk, &tmp, (f32)e->timer);
                vec_scale(&tmp, &tmp, o->f3C);
                vec_rot_y(&tmp, ANG(o->h3A));
            } else {
                vec_zero(&tmp);
            }
            { s32 d = e->h2C; e->h2A += d; }
            break;
        case 0x11:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x1B:
            break;
        }
        if (e->b21 == 0) {
            kk = D_09CF1E90_game_sub[k];
            k++;
            func_08852618(D_089CC438, kk, &e->f24, (f32)e->timer);
        }
        if (e->child != 0) {
            if (o->kind == 0x10) {
                vec_copy(&e->v10, &e->child->pos);
            } else {
                vec_add(&tmp, &o->pos, &e->child->pos);
            }
            e->child->flags &= ~4;
        }
    }
}
}
