/* unit_09AD4318: 0x09AD4318-0x09AD4938, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4318_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

/* func_09AD4318_game_task (game_task.ovl, ULES01213)
 *
 * Picks the nearest of four entities in the same area, within an optional
 * horizontal range, height and heading window (VFPU abs, sqrt, normalize and
 * atan2 in asm blocks), and stores its heading.
 * The window half-width is the last parameter (its position orders the
 * argument moves of the prologue); the callee's second parameter is s32
 * (the masked loop counter is passed as is); the vector components read
 * their subtrahends into block locals, z first.
 */

#pragma optimize_for_size off

typedef int s32;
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

static inline f32 vfabs(f32 x) {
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

static inline f32 vfsqrt(f32 x) {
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

static inline void vec_set(Vec *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 0.0f;
}

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

u8 func_09AD4318_game_task(char *self, f32 range, f32 height, u16 ang) {
    f32 best;
    f32 x;
    f32 y;
    f32 z;
    u8 i;
    u8 found;
    char *e;
    f32 dy;
    f32 dist;
    f32 dx;
    f32 dz;
    f32 d3;
    u16 h;
    Vec v;
    Vec w;

    *(s32 *)(self + 0x2F4) = 0;
    *(u8 *)(self + 0x542) = 0xFF;
    *(s32 *)(self + 0x2C4) = 0;
    x = *(f32 *)(self + 0x200);
    y = *(f32 *)(self + 0x204);
    z = *(f32 *)(self + 0x208);
    best = 0.0f;
    found = 0xFF;
    for (i = 0; i < 4; i++) {
        e = (char *)func_088DCEBC(D_09A4F0C4, i);
        if (e == 0) {
            continue;
        }
        if (*(u16 *)(self + 0x29A) != *(u16 *)(e + 0x29A)) {
            continue;
        }
        dy = *(f32 *)(e + 0x204) - y;
        if (height != 0.0f && vfabs(dy) > height) {
            continue;
        }
        dx = *(f32 *)(e + 0x200) - x;
        dz = *(f32 *)(e + 0x208) - z;
        dist = vfsqrt(dx * dx + dz * dz);
        if (range != 0.0f && dist > range) {
            continue;
        }
        d3 = vfsqrt(dist * dist + dy * dy);
        {
            f32 ez = *(f32 *)(e + 0x208);
            f32 ex = *(f32 *)(e + 0x200);

            vec_set(&v, x - ex, 0.0f, z - ez);
        }
        vec_normalize(&v);
        h = (u16)((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) - 0x4000);
        if ((u16)(h + ang - *(s32 *)(self + 0x1F4)) > ang * 2) {
            continue;
        }
        if (best == 0.0f) {
            best = d3;
        } else if (d3 > best) {
            continue;
        } else {
            best = d3;
        }
        found = i;
    }
    if (found != 0xFF) {
        *(u8 *)(self + 0x542) = found;
        *(char **)(self + 0x2F4) = (char *)func_088DCEBC(D_09A4F0C4, *(u8 *)(self + 0x542));
        *(f32 *)(self + 0x2C4) = best;
        e = *(char **)(self + 0x2F4);
        if (e != 0) {
            {
                f32 ez = *(f32 *)(e + 0x208);
                f32 ex = *(f32 *)(e + 0x200);

                vec_set(&w, x - ex, 0.0f, z - ez);
            }
            vec_normalize(&w);
            *(s32 *)(self + 0x464) =
                (u16)((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-w.z, w.x) / 6.2831855f) - 0x4000);
        }
    }
    return found;
}
