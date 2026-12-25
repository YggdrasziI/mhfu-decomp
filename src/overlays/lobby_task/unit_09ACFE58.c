#include "unk_village.h"

#pragma optimize_for_size off
/* unit_09ACFE58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACFE58_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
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

typedef struct Obj {
    char pad0[0xBC];
    u16 animFlags; /* 0xBC, bit 0: animation still running */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    char pad1D6[0x1E];
    s32 unk1F4; /* heading, 65536 units per turn */
    char pad1F8[8];
    Vec pos; /* 0x200 */
    char pad210[0x66];
    u8 unk276;
    char pad277[0x55];
    f32 unk2CC;
    char pad2D0[0x144];
    s32 unk414;
} Obj;

extern Unk09CFB898 *D_09CFB898;

extern void func_09ABD108_lobby_task(Obj *, s32, s32, s32, s32);
extern void func_09ABE3A8_lobby_task(Obj *);
extern void func_09C1C048(Unk09CFB898 *);

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

#define HEADING(v) ((u16)(s32)(0.5f + 65536.0f * vec_yaw(&v) / 6.2831855f) - 0x4000)

/* Scripted walk: each step waits for a position or for the end of an animation,
 * then turns the character towards the next point. */
void func_09ACFE58_lobby_task(Obj *o) {
    switch (o->step) {
    case 0:
        func_09ABE3A8_lobby_task(o);
        func_09ABD108_lobby_task(o, 0x3F7, 1, 0, 0);
        o->step++;
        break;
    case 1:
        if (o->pos.z <= 5716.0f) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 5170.0f;
            d.y = 0.0f;
            d.z = z - 5250.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            func_09ABD108_lobby_task(o, 0x449, 2, 0xA, 0);
            o->step++;
        }
        break;
    case 2:
        if ((o->animFlags & 1) == 0) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 5334.0f;
            d.y = 0.0f;
            d.z = z - 5264.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            func_09ABD108_lobby_task(o, 0x3F7, 2, 0xA, 0);
            o->step++;
        }
        break;
    case 3:
        if (o->pos.x >= 5334.0f) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 5380.0f;
            d.y = 0.0f;
            d.z = z - 5650.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            o->step++;
        }
        break;
    case 4:
        if (o->pos.z >= 5650.0f) {
            o->unk1F4 = 0x4000;
            func_09ABD108_lobby_task(o, 0x3EA, 4, 0, 0);
            o->step++;
        }
        break;
    case 5:
        if ((o->animFlags & 1) == 0) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 4684.0f;
            d.y = 0.0f;
            d.z = z - 5460.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            o->unk414 = 0;
            func_09ABD108_lobby_task(o, 0x3F7, 2, 0xA, 0);
            o->step++;
        }
        break;
    case 6:
        o->unk414++;
        if (o->pos.x <= 4684.0f) {
            o->unk1F4 = 0xC001;
            func_09ABD108_lobby_task(o, 0x3EA, 4, 0, 0);
            o->step++;
        }
        break;
    case 7:
        if ((o->animFlags & 1) == 0) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 4885.0f;
            d.y = 0.0f;
            d.z = z - 5251.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            func_09ABD108_lobby_task(o, 0x3F7, 2, 0xA, 0);
            o->step++;
        }
        break;
    case 8:
        if (o->pos.x >= 4885.0f) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 5028.0f;
            d.y = 0.0f;
            d.z = z - 5183.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            o->step++;
        }
        break;
    case 9:
        if (o->pos.x >= 5028.0f) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 5172.0f;
            d.y = 0.0f;
            d.z = z - 5251.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            o->step++;
        }
        break;
    case 10:
        if (o->pos.x >= 5172.0f) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 5172.0f;
            d.y = 0.0f;
            d.z = z - 5508.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            o->step++;
        }
        break;
    case 11:
        if (o->pos.z >= 5508.0f) {
            Vec d;

            d.z = o->pos.z - 5508.0f;
            d.y = 0.0f;
            d.x = o->pos.x - 4885.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            o->step++;
        }
        break;
    case 12:
        if (o->pos.x <= 4885.0f) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 4885.0f;
            d.y = 0.0f;
            d.z = z - 5251.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            o->step++;
        }
        break;
    case 13:
        if (o->pos.z <= 5251.0f) {
            Vec d;
            f32 z;

            z = o->pos.z;
            d.x = o->pos.x - 5028.0f;
            d.y = 0.0f;
            d.z = z - 5183.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            o->step++;
        }
        break;
    case 14:
        if (o->pos.x >= 5028.0f) {
            Vec d;
            f32 z;

            o->pos.x = 5028.0f;
            o->pos.y = 1.0f;
            o->pos.z = 5183.0f;
            z = o->pos.z;
            d.x = o->pos.x - 5040.0f;
            d.y = 0.0f;
            d.z = z - 5379.0f;
            d.w = 0.0f;
            o->unk1F4 = HEADING(d);
            func_09ABD108_lobby_task(o, 0x3F5, 4, 0, 0);
            o->unk276 = 0x11;
            o->step++;
        }
        break;
    case 15:
        if ((o->animFlags & 1) == 0) {
            func_09ABD108_lobby_task(o, 0x442, 4, 0, 0);
            o->step++;
        }
        break;
    case 16:
        if ((o->animFlags & 1) == 0) {
            func_09C1C048(D_09CFB898);
            o->step++;
        }
        break;
    }
    if (o->step < 15) {
        o->unk2CC = o->pos.y;
    } else {
        o->unk2CC = 71.6875f;
    }
}
