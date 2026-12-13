/* unit_09D25760: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25760_em82.
 * Same code as func_09D24F00_em20 (src/overlays/em20/unit_09D24F00.c) with other symbols.
 */
/* func_09D25760_em82: turns the angle at +0x1F0 towards a target
 * (mode 0: point of func_09AB9FC8, mode 1: 0xD000, mode 2: 0), with a
 * per-step limit at +0x7B0. Names are hypotheses read from the code. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AB9FC8(char *, u8, Vec *, s32);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 dist_vfpu(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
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

static inline void hsub(Vec *d, f32 ax, f32 az, f32 bx, f32 bz) {
    d->x = ax - bx;
    d->y = 0.0f;
    d->z = az - bz;
    d->w = 0.0f;
}

void func_09D25760_em82(char *p, s32 mode, f32 off) {
    u8 id;
    char *q;
    s32 d;
    s32 cur;
    s32 lim;
    f32 dist;
    Vec pos;
    Vec v;

    id = *(u8 *)(p + 0x542);
    q = p + 0x790;
    if (id == 0xFF) {
        return;
    }
    switch (mode) {
    case 0:
        func_09AB9FC8(p, id, &pos, 0);
        dist = dist_vfpu((Vec *)(p + 0x200), &pos);
        hsub(&v, dist, *(f32 *)(p + 0x204), 0.0f, pos.y + off);
        vec_normalize(&v);
        d = (u16)(0x10000 - (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) - *(s32 *)(p + 0x1F0));
        break;
    case 1:
        d = (u16)(0xD000 - *(s32 *)(p + 0x1F0));
        break;
    case 2:
        d = (u16)-*(s32 *)(p + 0x1F0);
        break;
    }
    if (d == 0) {
        return;
    }
    if (d < 0x8000) {
        cur = *(s32 *)(p + 0x1F0);
        if (cur < 0x3000 || cur >= 0xD000) {
            lim = *(s32 *)(q + 0x20);
            if (d <= lim) {
                *(s32 *)(p + 0x1F0) += d;
            } else {
                *(s32 *)(p + 0x1F0) += lim;
            }
        }
    } else {
        cur = *(s32 *)(p + 0x1F0);
        if (cur > 0xD000 || cur <= 0x3000) {
            lim = *(s32 *)(q + 0x20);
            if (d >= 0x10000 - lim) {
                *(s32 *)(p + 0x1F0) -= 0x10000 - d;
            } else {
                *(s32 *)(p + 0x1F0) -= lim;
            }
        }
    }
    *(s32 *)(p + 0x1F0) = *(u16 *)(p + 0x1F0);
}
