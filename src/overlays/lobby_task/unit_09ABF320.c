/* unit_09ABF320: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF320_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"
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

typedef struct Point {
    f32 x, y, z;
    s32 next;
    s32 time;
} Point;

extern Unk089CC438 *D_089CC438;
extern char *D_09A4F0C4;
extern char *D_09B22D70_lobby_task;
extern char *func_088DCEBC(char *, s32);
extern u8 func_09A9F6B0_lobby_task(char *, UnkObj_A *);
extern void func_09ABD0A0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);

static inline s32 heading(Vec *p, Vec *q) {
    Vec v;

    v.x = p->x - q->x;
    v.y = 0.0f;
    v.z = p->z - q->z;
    v.w = 0.0f;
    vec_normalize(&v);
    return ((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000) & 0xFFFF;
}

void func_09ABF320_lobby_task(UnkObj_A *o) {
    char *pl = D_09B22D70_lobby_task;
    char *p;
    Vec pos;
    Point *path;
    Point *pt;

    switch (o->unk1D5) {
    case 0:
        *(u8 *)((char *)o + 0x482) = 1;
        if (*(s8 *)((char *)o + 0x4EA) == 1) {
            *(s16 *)((char *)o + 0x504) = 0;
            *(s16 *)((char *)o + 0x320) = 0;
            *(s16 *)((char *)o + 0x502) = 0;
        } else {
            *(s16 *)((char *)o + 0x504) = 10;
            p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            pos.x = *(f32 *)(p + 0x200);
            pos.y = *(f32 *)(p + 0x204);
            pos.z = *(f32 *)(p + 0x208);
            pos.w = 0.0f;
            *(s16 *)((char *)o + 0x320) = heading(&pos, (Vec *)&o->unk200) - o->unk1F4;
            *(s16 *)((char *)o + 0x502) = *(s16 *)((char *)o + 0x320) / 10;
        }
        switch (o->unk324) {
        case 0x293:
        case 0x294:
            func_09ABD0A0_lobby_task(o, 0x295, 8, 0);
            break;
        case 0x35A:
            func_09ABD0A0_lobby_task(o, 0x35B, 8, 0);
            break;
        default:
            func_09ABD0A0_lobby_task(o, 0x292, 8, 0);
            break;
        }
        ++o->unk1D5;
        break;
    case 1:
        *(u8 *)((char *)o + 0x482) = 1;
        o->unk1F4 += *(s16 *)((char *)o + 0x502);
        if (--*(s16 *)((char *)o + 0x504) <= 0) {
            ++o->unk1D5;
        }
        break;
    case 2:
        *(u8 *)((char *)o + 0x482) = 1;
        if (func_09A9F6B0_lobby_task(pl, o) == 1) {
            o->unk414 = 16;
            ++o->unk1D5;
        }
        break;
    case 3:
        *(u8 *)((char *)o + 0x482) = 1;
        if (--o->unk414 <= 0) {
            if (*(s8 *)((char *)o + 0x4EA) == 1) {
                *(s16 *)((char *)o + 0x504) = 0;
            } else {
                *(s16 *)((char *)o + 0x504) = 10;
            }
            switch (o->unk324) {
            case 0x295:
                break;
            case 0x35B:
                func_09ABD0A0_lobby_task(o, 0x35C, 10, 0);
                break;
            default:
                func_09ABD0A0_lobby_task(o, 1, 10, 0);
                break;
            }
            ++o->unk1D5;
        }
        break;
    case 4:
        *(u8 *)((char *)o + 0x482) = 1;
        o->unk1F4 -= *(s16 *)((char *)o + 0x502);
        if (--*(s16 *)((char *)o + 0x504) <= 0) {
            path = *(Point * *)((char *)o + 0x4E0);
            if (path != 0) {
                pt = &path[*(s16 *)((char *)o + 0x4D6)];
                func_09ABD3B8_lobby_task(o, 0, pt->next);
            } else {
                func_09ABD3B8_lobby_task(o, 0, 0x66);
            }
        }
        break;
    }
}
