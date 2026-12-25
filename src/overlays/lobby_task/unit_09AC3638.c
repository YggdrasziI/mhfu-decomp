/* unit_09AC3638: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC3638_lobby_task.
 */
#include "unk_village.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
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

static inline s32 heading(Vec *p, Vec *q) {
    Vec v;

    v.x = p->x - q->x;
    v.y = 0.0f;
    v.z = p->z - q->z;
    v.w = 0.0f;
    vec_normalize(&v);
    return ((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000) & 0xFFFF;
}

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))
#define VEC(p, o) ((Vec *)((p) + (o)))

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBBF0 *D_09CFBBF0;

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD158_lobby_task(UnkObj_A *, s32, s32, s32, s32);

static inline void set_pos(UnkObj_A *p, s32 off, f32 x, f32 y, f32 z, f32 w) {
    F32((char *)p, off) = x;
    F32((char *)p, off + 4) = y;
    F32((char *)p, off + 8) = z;
    F32((char *)p, off + 12) = w;
}

static inline f32 f_abs(f32 x) {
    if (x < 0.0f) {
        x *= -1.0f;
    }
    return x;
}

void func_09AC3638_lobby_task(UnkObj_A *p) {
    UnkObj_A *t;
    Unk09CFBBF0 *g;

    if (p->unk1D5 >= 2 && D_09CFBBF0->unk8 == 2) {
        set_pos(p, 0x200, 11914.7002f, 1.0f, 11107.5f, 0.0f);
        p->unk1F4 = 0xA6C6;
        func_09ABD158_lobby_task((UnkObj_A *)p, 0x444, 0, 0xDE, 0);
        g = D_09CFBBF0;
        g->unk8 = 3;
        p->unk1D5 = 0x1F;
    }
    switch (p->unk1D5) {
    case 0:
        D_09CFBBF0->unk4 = 1;
        p->unk4EE = 0;
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3E9, 4, 0, 0);
        p->unk200 = 11941.0f;
        p->unk204 = 1.0f;
        p->unk208 = 11079.0f;
        p->unk1F4 = 0x9555;
        p->unk2CC = p->unk204;
        p->unk1D5++;
        break;
    case 1:
        if (D_09CFBBF0->unk8 == 1) {
            p->unk1D5++;
        }
        break;
    case 2:
        func_08865ADC((UnkObj_A *)p, 2, 0, 0);
        p->unk244 = 10.0f;
        p->unk254 = -1.5f;
        p->unk1D5++;
        break;
    case 3:
        p->unk204 += p->unk244;
        p->unk244 += p->unk254;
        if (p->unk204 <= p->unk2CC) {
            func_08865ADC((UnkObj_A *)p, 0, 0, 0);
            p->unk204 = p->unk2CC;
            p->unk244 = 3.0f;
            p->unk254 = -0.8f;
            p->unk1D5++;
        }
        break;
    case 4:
        p->unk204 += p->unk244;
        p->unk244 += p->unk254;
        if (p->unk204 <= p->unk2CC) {
            p->unk204 = p->unk2CC;
            p->unk244 = 2.0f;
            p->unk254 = -0.8f;
            p->unk1D5++;
        }
        break;
    case 5:
        p->unk204 += p->unk244;
        p->unk244 += p->unk254;
        if (p->unk204 <= p->unk2CC) {
            p->unk204 = p->unk2CC;
            p->unk1D5++;
        }
        break;
    case 6:
        p->unk414 = 15;
        p->unk1D5++;
        break;
    case 7:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
        }
        break;
    case 8:
        set_pos(p, 0x4B0, 12161.0f, 1.0f, 11169.0f, 0.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3F4, 4, 0, 0);
        p->unk1D5++;
    case 9:
        S16((char *)p, 0x320) = heading(VEC((char *)p, 0x4B0), VEC((char *)p, 0x200)) - p->unk1F4;
        p->unk502 = S16((char *)p, 0x320) / 10;
        p->unk1F4 += p->unk502;
        if (f_abs(vec_dist(VEC((char *)p, 0x200), VEC((char *)p, 0x4B0))) <= 50.0f) {
            p->unk1D5++;
        }
        break;
    case 10:
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x417, 4, 0, 0);
        p->unk1D5++;
        break;
    case 11:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5++;
        }
        break;
    case 12:
        set_pos(p, 0x4B0, 12021.0f, 1.0f, 11219.0f, 0.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3F4, 6, 0, 0);
        p->unk1D5++;
    case 13:
        S16((char *)p, 0x320) = heading(VEC((char *)p, 0x4B0), VEC((char *)p, 0x200)) - p->unk1F4;
        p->unk502 = S16((char *)p, 0x320) / 10 * 2;
        p->unk1F4 += p->unk502;
        if (f_abs(vec_dist(VEC((char *)p, 0x200), VEC((char *)p, 0x4B0))) <= 50.0f) {
            p->unk1D5++;
        }
        break;
    case 14:
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x417, 4, 0, 0);
        p->unk1D5++;
        break;
    case 15:
        if (func_08864348(&p->unk80, 0, 64.0f)) {
            p->unk1D5++;
        }
        break;
    case 16:
        set_pos(p, 0x4B0, 12121.0f, 1.0f, 11019.0f, 0.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3F4, 6, 0, 0);
        p->unk1D5++;
    case 17:
        S16((char *)p, 0x320) = heading(VEC((char *)p, 0x4B0), VEC((char *)p, 0x200)) - p->unk1F4;
        p->unk502 = S16((char *)p, 0x320) / 10;
        p->unk1F4 += p->unk502;
        if (f_abs(vec_dist(VEC((char *)p, 0x200), VEC((char *)p, 0x4B0))) <= 50.0f) {
            p->unk1D5++;
        }
        break;
    case 18:
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x417, 4, 0, 0);
        p->unk1D5++;
        break;
    case 19:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 = 0x18;
        }
        break;
    case 24:
        set_pos(p, 0x4B0, 11941.0f, 1.0f, 11079.0f, 0.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3F4, 6, 0, 0);
        p->unk1D5++;
    case 25:
        S16((char *)p, 0x320) = heading(VEC((char *)p, 0x4B0), VEC((char *)p, 0x200)) - p->unk1F4;
        p->unk502 = S16((char *)p, 0x320) / 10;
        p->unk1F4 += p->unk502;
        if (f_abs(vec_dist(VEC((char *)p, 0x200), VEC((char *)p, 0x4B0))) <= 50.0f) {
            p->unk1D5++;
        }
        break;
    case 26:
        t = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        S16((char *)p, 0x320) = heading(VEC((char *)t, 0x200), VEC((char *)p, 0x200)) - p->unk1F4;
        p->unk502 = S16((char *)p, 0x320) / 10;
        S16((char *)p, 0x504) = 10;
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3E9, 4, 0, 0);
        p->unk1D5++;
        break;
    case 27:
        p->unk1F4 += p->unk502;
        if (--S16((char *)p, 0x504) <= 0) {
            p->unk1D5++;
        }
        break;
    case 28:
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x444, 4, 0, 0);
        p->unk1D5++;
        break;
    case 29:
        if (func_08864348(&p->unk80, 0, 222.0f)) {
            func_09A95C08_lobby_task(D_09B22D70_lobby_task, p);
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0xC, 0);
            p->unk1D5++;
        }
        break;
    case 30:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            p->unk1D5++;
        }
        break;
    case 31:
        D_09CFBBF0->unk4 = 0;
        break;
    }
}
