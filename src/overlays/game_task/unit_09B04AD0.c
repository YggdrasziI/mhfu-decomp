/* unit_09B04AD0: 0x09B04AD0-0x09B04FA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B04AD0_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

/* func_09B04AD0_game_task (game_task.ovl, ULES01213)
 *
 * Builds a randomised offset from the object's scale fields (+0x220..+0x228),
 * transforms it by bone matrix 2 (func_08865F68) to get a position, then
 * transforms a fixed direction and turns it into two angles (atan2) passed
 * with the position to func_09C58EA0 (game_sub). Names are hypotheses.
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

extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_08865F68(UnkObj_A *, s32);
extern void func_09C58EA0(u16, u16, u8, Vec *, f32);

static inline void mtx_copy(Mtx *dst, char *src) {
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

static inline u16 angle_of(f32 y, f32 x) {
    return (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(y, x) / 6.2831855f);
}

void func_09B04AD0_game_task(char *o, f32 scale) {
    Mtx m;
    Vec v;
    Vec pos;
    u16 a;

    v.x = -55.0f * *(f32 *)(o + 0x220);
    v.y = *(f32 *)(o + 0x224) * (scale * (f32)((func_088900C4(D_08A631A0, 1) & 0x3F) - 0x20));
    v.z = *(f32 *)(o + 0x228) * (scale * (f32)((func_088900C4(D_08A631A0, 1) & 0x7F) - 0x20));
    mtx_copy(&m, func_08865F68((UnkObj_A *)o, 2));
    vec_xform(&m, &v, &v);
    pos.x = m.m[12] + v.x;
    pos.y = m.m[13] + v.y;
    pos.z = m.m[14] + v.z;
    v.x = -1.0f;
    v.y = -0.2f;
    v.z = 0.0f;
    vec_xform(&m, &v, &v);
    a = -angle_of(v.y, sqrt_vfpu(v.x * v.x + v.z * v.z));
    func_09C58EA0(a, angle_of(v.x, v.z), 3, &pos, scale);
}
