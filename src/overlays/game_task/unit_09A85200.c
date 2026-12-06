/* unit_09A85200: 0x09A85200-0x09A85718, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85200_game_task.
 */

#pragma optimize_for_size off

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

typedef struct Task {
    char pad0[0x1F4];
    s32 unk1F4;
    char pad1F8[0x200 - 0x1F8];
    f32 unk200;
    f32 unk204;
    f32 unk208;
    char pad20C[0x320 - 0x20C];
    u16 unk320;
} Task;

s32 func_09A85200_game_task(Task *t, Vec *p, s32 step, u8 back) {
    s32 cur;
    s32 tgt;
    s32 d;
    s32 ret = 0;
    s32 mask;
    f32 a;

    if (back == 0) {
        Vec v;
        v.x = t->unk200 - p->x;
        v.y = 0.0f;
        v.z = t->unk208 - p->z;
        v.w = 0.0f;
        vec_normalize(&v);
        a = atan2_vfpu(-v.z, v.x);
        mask = 0xFFFF;
        t->unk320 = (u16)(s32)(0.5f + 65536.0f * a / 6.2831855f) - 0x4000;
    } else {
        Vec v;
        v.x = t->unk200 - p->x;
        v.y = 0.0f;
        v.z = t->unk208 - p->z;
        v.w = 0.0f;
        vec_normalize(&v);
        a = atan2_vfpu(-v.z, v.x);
        mask = 0xFFFF;
        t->unk320 = (u16)(s32)(0.5f + 65536.0f * a / 6.2831855f) - 0x8000 - 0x4000;
    }
    if (step != 0) {
        cur = t->unk1F4;
        tgt = t->unk320;
        d = tgt - cur;
        if (step < d) {
            if (d < 0x8000) {
                t->unk1F4 = cur + step;
            } else {
                t->unk1F4 = cur - step;
            }
        } else {
            d = cur - tgt;
            if (step < d) {
                if (d < 0x8000) {
                    t->unk1F4 = cur - step;
                } else {
                    t->unk1F4 = cur + step;
                }
            } else {
                t->unk1F4 = tgt;
            }
        }
    }
    t->unk1F4 &= mask;
    cur = t->unk1F4;
    tgt = t->unk320;
    if ((tgt - cur <= 0x500 && cur - tgt <= 0x500) || (tgt - (cur + 0x10000) <= 0x500 && (cur + 0x10000) - tgt <= 0x500) || (tgt - (cur - 0x10000) <= 0x500 && (cur - 0x10000) - tgt <= 0x500)) {
        ret = 1;
    }
    return ret;
}
