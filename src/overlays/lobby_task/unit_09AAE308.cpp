/* unit_09AAE308: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAE308_lobby_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;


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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;

    dist3(b, a, &r);
    return r;
}

static inline u16 vec_heading(Vec *v) {
    return (s32)(0.5f + 65536.0f * atan2_vfpu(v->x, v->z) / 6.2831855f);
}

extern "C" {
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);
extern void func_09AAFB68_lobby_task(UnkObj_A *);
void func_09AAE308_lobby_task(Unk088CE05C *p);
}

void func_09AAE308_lobby_task(Unk088CE05C *p) {
    f32 dist;
    Vec v;

    func_09AAFB68_lobby_task(p);
    if (p->unk280 == 1) {
        return;
    }
    p->unk654 = p->unk204;
    dist = vec_dist((Vec *)&p->unk200, (Vec *)&p->unk650);
    v.x = p->unk650 - p->unk200;
    v.z = p->unk658 - p->unk208;
    switch (p->unk299) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 13:
        break;
    case 0:
    default:
        if (dist > 150.0f) {
            func_09AAEEA8_lobby_task(p, 0, 2);
            *(u16 *)((char *)p + 0x320) = vec_heading(&v);
        } else if (dist > 20.0f) {
            func_09AAEEA8_lobby_task(p, 0, 1);
            *(u16 *)((char *)p + 0x320) = vec_heading(&v);
        }
        break;
    case 2:
        if (p->unk670 == 0x13 && dist < 150.0f) {
            func_09AAEEA8_lobby_task(p, 0, 1);
        } else if (dist < 1.0f) {
            p->unk670 = 0;
            func_09AAEEA8_lobby_task(p, 0, 4);
        } else {
            *(u16 *)((char *)p + 0x320) = vec_heading(&v);
        }
        break;
    case 1:
        if (dist < 1.0f) {
            p->unk670 = 0;
            func_09AAEEA8_lobby_task(p, 0, 0);
        } else if (dist > 150.0f) {
            *(u16 *)((char *)p + 0x320) = vec_heading(&v);
            func_09AAEEA8_lobby_task(p, 0, 2);
        } else {
            *(u16 *)((char *)p + 0x320) = vec_heading(&v);
        }
        break;
    }
    func_08865A64(p, 0x20000);
}
