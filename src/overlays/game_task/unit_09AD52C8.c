#pragma optimize_for_size off
/* unit_09AD52C8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD52C8_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

#include "unk_records.h"

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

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
static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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

typedef struct Rec {
    f32 f0;
    char pad4[0xA - 0x4];
    u16 fA;
    u16 fC;
    u16 fE;
    char pad10[0x18 - 0x10];
    u16 f18;
} Rec;

typedef struct Obj {
    char pad0[0x10];
    Mtx m;
    char pad50[0x1E8 - 0x50];
    u8 f1E8;
    char pad1E9[0x1F4 - 0x1E9];
    s32 f1F4;
    char pad1F8[0x200 - 0x1F8];
    f32 f200;
    f32 f204;
    f32 f208;
    char pad20C[0x5F8 - 0x20C];
    u16 f5F8;
    u16 f5FA;
    s32 f5FC;
    s32 f600;
    s32 f604;
    s32 f608;
    u16 f60C;
    u16 f60E;
    u8 f610;
} Obj;

extern UnkRec1D0_A D_09BB89B0_game_task[];

extern void func_09AD5BF0_game_task(Obj *, s32, u16);

/* d->x = ax - px; d->z = az - pz, the operands passed by value. */
static inline void vec_sub_xz(Vec *d, f32 ax, f32 az, f32 px, f32 pz) {
    d->x = ax - px;
    d->z = az - pz;
}

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

static inline u16 wd(u16 x) {
    if (x > 0x8000) {
        x = 0x10000 - x;
    }
    return x;
}

static inline u16 quadp(u16 a, u16 b) {
    u16 q = 0;
    if (a <= 0x8000 && b >= 0x8000) {
        q = 1;
    }
    if (b <= 0x8000 && a >= 0x8000) {
        q = 2;
    }
    return q;
}

/* Same as quadp; the second test masks b again (first site only). */
static inline u16 quad(u16 a, u16 b) {
    u16 q = 0;
    if (a <= 0x8000 && b >= 0x8000) {
        q = 1;
    }
    if ((b & 0xFFFF) <= 0x8000 && a >= 0x8000) {
        q = 2;
    }
    return q;
}

void func_09AD52C8_game_task(Obj *p, f32 *pos, s32 on) {
    Rec *r;
    u16 base;
    u16 lim;
    u16 acc;
    u16 st;
    u16 cur;
    u16 prev;
    u16 diff;
    u16 d;
    u16 step;
    u16 q1;
    u16 q2;
    u16 tgt;
    u16 d2;
    u16 wrap;
    Vec a;
    Vec out;
    Vec d0;

    r = (Rec *)D_09BB89B0_game_task[p->f1E8].unk1A8[4];
    base = r->fA;
    lim = r->fC;
    acc = r->fE;
    st = 0;
    if (on == 0) {
        p->f5F8 = 0;
        p->f60E = 0;
        p->f610 = 0;
    } else {
        a.x = 0.0f;
        a.y = 0.0f;
        a.z = r->f0;
        vec_xform(&p->m, &a, &out);
        a.x = p->f200 + out.x;
        a.z = p->f208 + out.z;
        d0.y = 0.0f;
        d0.w = 0.0f;
        vec_sub_xz(&d0, a.x, a.z, pos[0], pos[2]);
        p->f5F8 = (u16)(s32)(0.5f + 65536.0f * vec_yaw(&d0) / 6.2831855f) - 0x4000 - p->f1F4;
        if (p->f610 == 0) {
            p->f610 = 1;
        }
    }
    prev = p->f5FA;
    diff = (cur = p->f5F8) - prev;
    wrap = 0;
    switch (p->f610) {
    case 0:
        p->f60E = cur;
        p->f60C = base;
        step = base;
        break;
    case 1:
        d = diff;
        p->f60E = cur;
        p->f60C = base;
        if (d > 0x8000) {
            d = 0x10000 - d;
        }
        if (p->f1E8 == 0x3B && d < 0xE39) {
            step = 0;
            break;
        }
        if (d >= r->f18 / 4) {
            st = 2;
            step = base;
            p->f610 = st;
        } else if (d >= r->f18 / 8 || st) {
            st = 3;
            step = base;
            p->f610 = st;
        } else {
            step = base;
        }
        break;
    case 2:
        tgt = p->f60E;
        d2 = tgt - prev;
        q1 = quad(tgt, prev);
        q2 = quadp(cur, prev);
        if (q2 == q1) {
            p->f60E = cur;
        } else {
            switch (q2) {
            case 0:
                if ((u32)(u16)(diff + p->f60C) < (u32)(p->f60C * 2)) {
                    if (q2 == q1) {
                        p->f60E = cur;
                    } else {
                        cur = tgt;
                        diff = d2;
                        wrap = 1;
                    }
                } else {
                    if (q2 == q1) {
                        p->f60E = cur;
                    } else {
                        cur = tgt;
                        diff = d2;
                        wrap = 1;
                    }
                }
                break;
            case 1:
            case 2:
                if ((cur < r->f18 && prev > 0x10000 - r->f18) || (prev < r->f18 && cur > 0x10000 - r->f18)) {
                    if ((u32)(u16)(diff + p->f60C) < (u32)(p->f60C * 2)) {
                        if (q2 == q1) {
                            p->f60E = cur;
                        } else {
                            cur = tgt;
                            diff = d2;
                            wrap = 1;
                        }
                        goto done2;
                    }
                }
                if (q2 == q1) {
                    p->f60E = cur;
                } else {
                    cur = tgt;
                    diff = d2;
                    wrap = 1;
                }
                break;
            }
        }
    done2:
        d = diff;
        if (d > 0x8000) {
            d = 0x10000 - d;
        }
        if (!wrap) {
            if (d >= r->f18) {
                if (lim > p->f60C) {
                    p->f60C += acc;
                }
            } else if (d >= r->f18 / 2) {
                if (lim / 2 > p->f60C) {
                    p->f60C += acc;
                } else if (p->f60C > lim / 2) {
                    p->f60C -= acc;
                }
            } else if (d >= r->f18 / 4) {
                if (p->f60C < lim / 8 * 3) {
                    p->f60C += acc;
                } else if (lim / 8 * 3 < p->f60C) {
                    p->f60C -= acc;
                }
            } else {
                if (lim / 4 < p->f60C) {
                    p->f60C -= acc;
                } else {
                    p->f60C = base;
                    p->f610 = 3;
                    p->f60E = p->f5F8;
                    cur = p->f5F8;
                }
            }
        } else {
            if (lim / 4 < p->f60C) {
                p->f60C -= acc;
            } else {
                p->f60C = base;
                p->f610 = 3;
                p->f60E = p->f5F8;
                cur = p->f5F8;
            }
        }
        step = p->f60C;
        break;
    case 3:
        p->f60E = cur;
        p->f60C = base;
        if (diff == 0 && st == 0) {
            p->f610 = 1;
            step = 0;
            break;
        }
        d = wd(diff);
        if (d >= r->f18 / 4) {
            step = base;
            p->f610 = 2;
        } else {
            step = base;
        }
        break;
    }

    {
        u16 c;
        u16 fa;
        u16 q;

        c = wrap ? p->f60E : p->f5F8;
        fa = p->f5FA;
        q = quadp(c, fa);
        switch (q) {
        case 0:
            if ((u16)(diff + step) < step * 2) {
                p->f5FA = p->f5F8;
                func_09AD5BF0_game_task(p, step, cur);
            } else if (diff < 0x8000) {
                p->f5FA = fa + step;
                func_09AD5BF0_game_task(p, step, cur);
            } else {
                p->f5FA = fa - step;
                func_09AD5BF0_game_task(p, step, cur);
            }
            break;
        case 1:
        case 2:
            if ((c < r->f18 && fa > 0x10000 - r->f18) || (fa < r->f18 && c > 0x10000 - r->f18)) {
                if ((u16)(diff + step) < step * 2) {
                    p->f5FA = p->f5F8;
                    func_09AD5BF0_game_task(p, step, cur);
                    break;
                }
            }
            if (q == 1) {
                p->f5FA = fa + step;
                func_09AD5BF0_game_task(p, step, cur);
            } else {
                p->f5FA = fa - step;
                func_09AD5BF0_game_task(p, step, cur);
            }
            break;
        }
    }
    p->f5FC = (u16)p->f5FC;
    p->f600 = (u16)p->f600;
    p->f604 = (u16)p->f604;
    p->f608 = (u16)p->f608;
}
