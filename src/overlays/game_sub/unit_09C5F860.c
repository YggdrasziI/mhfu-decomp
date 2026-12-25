/* unit_09C5F860: 0x09C5F860-0x09C5FF10, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5F860_game_sub.
 */
#include "unk_nodes.h"
#include "unk_draw.h"

/* func_09C5F860_game_sub (game_sub.ovl, ULES01213)
 *
 * Builds a chain of segment matrices from the object's per-joint matrix pairs
 * (+0x70, 0x80 per joint, 0x40 per side selected by arg->sel): blends two
 * matrices with weights from D_09CE7000, re-orthonormalises (func_09C5FF10),
 * scales the third row by the length of the base matrix's third row and
 * places the origin on a quadratic curve with weights from D_09CE6FB8; then
 * sets the model colour/alpha per o->kind and draws it. Names are hypotheses.
 * Optimized for speed. Owns its jump table at 0x09CF9A78 (7 words; the
 * piece lists 8 with a trailing zero word).
 * Matching notes: the weights read into float locals in the order z, x, y;
 * the midpoints times weight through an inline helper with a result local
 * (operand order of mul.s/add.s); mode an s32 masked once with (u16) and once
 * with & 0xFFFF (else the mask is shared); display-list double word as
 * `p = D; D = p + 1; p[1] = v;`.
 * Copies of m2 and m1 (c2, c1) assigned at the top of the inner loop body
 * (before the blend) and used for the curve terms, with the counter j
 * declared last, give m1 $s3, m2 $s2 and j $s1 as in the original.
 * Only difference left: the jump table name (jtbl_09CF9A78_game_sub vs @N).
 */

#pragma optimize_for_size off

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
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

typedef struct Wt {
    f32 s, t;
} Wt;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x18];
    Mtx mats[8][2];
} Obj;

typedef struct Arg {
    char pad0[0x20];
    u8 sel;
} Arg;

extern s32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Wt D_09CE7000_game_sub[];
extern Vec3 D_09CE6FB8_game_sub[];
extern s16 D_09CE7088_game_sub[];
extern u8 D_09CD3388_game_sub[];
extern u8 D_09CD3389_game_sub[];
extern u8 D_09CD338A_game_sub[];

extern void func_09C60B50_game_sub(Obj *o, Vec *v, s16 sel);
extern void func_09C60728_game_sub(Obj *o, Mtx *m, s16 sel);
extern void func_09C5FF10_game_sub(Mtx *m, Vec *x, Vec *y);
extern void func_088641C0(char *);
extern void func_08862D34(char *, u16, u8);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862BB8(char *, u16, u8);
extern void func_0884CDE4(Unk089CBFFC *, Mtx *);
extern void func_0886477C(char *, char *, char *, s32);

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *src, char *dst) {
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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_len_o(Vec *v, f32 *pr) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_len(Vec *v) {
    f32 r;
    vec_len_o(v, &r);
    return r;
}

static inline f32 avg(f32 a, f32 b) {
    return (a + b) / 2.0f;
}

static inline f32 wavg(f32 a, f32 b, f32 w) {
    f32 r = avg(a, b);
    return r * w;
}

static inline void blend(Mtx *out, Vec *o1, Vec *o0, Mtx *m0, Mtx *m1, f32 s, f32 t) {
    f32 *ps = &s;
    f32 *pt = &t;
    asm {
        lv.q C100, 0x0(m0)
        lv.q C110, 0x10(m0)
        lv.q C120, 0x20(m0)
        lv.q C130, 0x30(m0)
        lv.q C200, 0x0(m1)
        lv.q C210, 0x10(m1)
        lv.q C220, 0x20(m1)
        lv.q C230, 0x30(m1)
        lv.s S300, 0x0(ps)
        lv.s S301, 0x0(pt)
        vscl.t C310, C100, S300
        vscl.t C320, C200, S301
        vadd.t C000, C310, C320
        nop
        vscl.t C310, C110, S300
        vscl.t C320, C210, S301
        vadd.t C010, C310, C320
        vmidt.q E400
        vscl.t C310, C130, S300
        vscl.t C320, C230, S301
        vadd.t C430, C310, C320
        sv.q C000, 0x0(o0)
        sv.q C010, 0x0(o1)
        sv.q C400, 0x0(out)
        sv.q C410, 0x10(out)
        sv.q C420, 0x20(out)
        sv.q C430, 0x30(out)
    }
}

void func_09C5F860_game_sub(Obj *o, Arg *arg) {
    f32 len;
    f32 wz;
    f32 wx;
    f32 wy;
    Vec v;
    Vec p;
    Mtx m;
    Vec y;
    Vec x;
    s16 k;
    char *seg;
    s32 n;
    char *base;
    s32 i;
    Mtx *m1;
    Mtx *m2;
    Mtx *m3;
    Vec3 *w;
    s32 mode;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u8 t;
    s32 *dl;
    Mtx *c2;
    Mtx *c1;
    char *q;
    s32 j;

    k = 1;
    base = *(char **)(((char *)((char *)o->base.unk34)) + 0x110);
    n = *(s32 *)(((char *)((char *)o->base.unk34)) + 0x124);
    func_09C60B50_game_sub(o, &v, arg->sel);
    func_09C60728_game_sub(o, &m, arg->sel);
    vec_xform(&m, &v, &v);
    m.m[12] = m.m[12] + v.x;
    m.m[13] = m.m[13] + v.y;
    m.m[14] = m.m[14] + v.z;
    seg = base;
    mtx_copy(&m, seg + 0x90);
    seg += 0x250;
    n--;
    mtx_copy(&m, seg + 0x90);
    seg += 0x250;
    n--;
    len = vec_len((Vec *)&m.m[8]);
    for (i = 0; i < 4; i++) {
        m1 = &o->mats[i][arg->sel];
        m2 = &o->mats[i + 1][arg->sel];
        m3 = &o->mats[i + 2][arg->sel];
        for (j = 0; j < 6; j++) {
            c2 = m2;
            c1 = m1;
            blend(&m, &y, &x, m1, m2, D_09CE7000_game_sub[j].s, D_09CE7000_game_sub[j].t);
            func_09C5FF10_game_sub(&m, &x, &y);
            m.m[8] *= len;
            m.m[9] *= len;
            m.m[10] *= len;
            w = &D_09CE6FB8_game_sub[j];
            wz = w->z;
            wx = w->x;
            wy = w->y;
            p.x = c2->m[12] * wy + wavg(c1->m[12], c2->m[12], wx) + wavg(c2->m[12], m3->m[12], wz);
            p.y = c2->m[13] * wy + wavg(c1->m[13], c2->m[13], wx) + wavg(c2->m[13], m3->m[13], wz);
            p.z = c2->m[14] * wy + wavg(c1->m[14], c2->m[14], wx) + wavg(c2->m[14], m3->m[14], wz);
            m.m[12] = p.x;
            m.m[13] = p.y;
            m.m[14] = p.z;
            mtx_copy(&m, seg + 0x90);
            seg += 0x250;
            if (--n <= 0) {
                goto end;
            }
        }
    }
end:
    func_088641C0(((char *)((char *)o->base.unk34)));
    mode = D_09CE7088_game_sub[o->base.unk24];
    switch (o->base.unk24) {
    case 0:
    default:
        r = D_09CD3388_game_sub[0];
        g = D_09CD3389_game_sub[0];
        b = D_09CD338A_game_sub[0];
        a = 0xFF;
        break;
    case 1:
    case 2:
    case 4:
        r = 0xFF;
        k = 2;
        g = r;
        b = r;
        a = r;
        break;
    case 3:
        k = 2;
        r = 0xFF;
        g = 0x33;
        b = g;
        a = r;
        break;
    case 5:
        q = ((char *)((char *)o->base.unkC));
        k = 2;
        if (*(s16 *)(q + 0x1140) < 60) {
            o->base.unk3C = 0.0f;
        } else {
            o->base.unk3C = (f32)(*(s16 *)(q + 0x1140) - 60) / 60.000004f;
        }
        if (o->base.unk3C > 1.0f) {
            o->base.unk3C = 1.0f;
        }
        r = 0xFF;
        t = (u32)(204.0f * o->base.unk3C);
        g = 0xFF - t;
        b = g;
        if (*(s16 *)(q + 0x1140) < 20) {
            o->base.unk3C = 0.0f;
        } else {
            o->base.unk3C = (f32)(*(s16 *)(q + 0x1140) - 20) / 20.0f;
        }
        if (o->base.unk3C > 1.0f) {
            o->base.unk3C = 1.0f;
        }
        a = (u32)(255.0f * o->base.unk3C);
        break;
    case 6:
        k = 2;
        r = 0xFF;
        g = 0x33;
        b = g;
        a = r;
        break;
    }
    *D_089CC000 = 0xE7000001;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF0006;
    D_089CC000++;
    func_08862D34(((char *)((char *)o->base.unk2C)), mode & 0xFFFF, (u8)k);
    func_088629DC(((char *)((char *)o->base.unk2C)), (u16)(s32)mode, r, g, b);
    func_08862BB8(((char *)((char *)o->base.unk2C)), (u16)mode, a);
    mtx_identity(&m);
    func_0884CDE4(D_089CBFFC, &m);
    func_0886477C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk34)), ((char *)((char *)o->base.unk30)), mode);
    *D_089CC000 = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF8007;
    D_089CC000++;
}
