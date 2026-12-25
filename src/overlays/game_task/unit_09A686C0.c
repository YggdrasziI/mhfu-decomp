/* unit_09A686C0: 0x09A686C0-0x09A68A70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A686C0_game_task.
 */
#include "unk_monsters.h"

/* func_09A686C0_game_task (game_task.ovl, ULES01213) */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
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
static inline u16 vec_angle(Vec *v) {
    return (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v->z, v->x) / 6.2831855f);
}

void func_09A686C0_game_task(char *self) {
    u8 mask;
    s16 i;
    char *e;
    Vec v;
    u8 t;

    mask = 1 << *(u16 *)(self + 0x1E6);
    *(u8 *)(self + 0x68A) = *(u8 *)(self + 0x566);
    *(u8 *)(self + 0x566) = 0;
    *(u32 *)(self + 0x111C) &= ~0x100;
    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if (*(u16 *)(e + 0x29A) != *(u16 *)(self + 0x29A)) {
            continue;
        }
        if ((s32)((*(u32 *)(e + 0x638) & 8) != 0) == 0) {
            continue;
        }
        if (*(u8 *)(e + 0x298) == 5) {
            continue;
        }
        if ((*(u8 *)(e + 0x503) & mask) == 0) {
            continue;
        }
        if (*(u8 *)(e + 0x4B9) != 1) {
            continue;
        }
        *(u8 *)(e + 0x4BA) |= mask;
        *(char **)(self + 0x2F4) = e;
        v.y = 0.0f;
        v.w = 0.0f;
        v.x = *(f32 *)(e + 0x200) - *(f32 *)(self + 0x200);
        v.z = *(f32 *)(e + 0x208) - *(f32 *)(self + 0x208);
        vec_normalize(&v);
        *(s32 *)(self + 0x2C0) = (u16)(vec_angle(&v) + 0x4000);
        t = *(u8 *)(e + 0x1E8);
        if (t != 0xF && t != 0x2D) {
            *(u8 *)(self + 0x566) = 1;
        }
        *(u32 *)(self + 0x111C) |= 0x100;
        t = *(u8 *)(e + 0x1E8);
        if (t == 0x1B || t == 0x1C || t == 0x1F || t == 0x4D || t == 0xF || t == 0x2D) {
            *(u32 *)(self + 0x111C) |= 1;
        }
        if ((u16)(*(s32 *)(self + 0x2C0) - *(s32 *)(self + 0x1F4) + 0x3555) < 0x6AAC) {
            *(u32 *)(self + 0x111C) |= 1;
        }
    }
}
