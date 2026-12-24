/* unit_09AC3638: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC3638_lobby_task.
 */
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
extern s32 D_09A4F0C4;
extern char *D_09B22D70_lobby_task;
extern char *D_09CFBBF0;

extern u8 func_08864348(char *, s32, f32);
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern char *func_088DCEBC(s32, s32);
extern void func_09A95C08_lobby_task(char *, char *);
extern s32 func_09A9F0C0_lobby_task(char *, s32);
extern void func_09A9F840_lobby_task(char *, s32, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD158_lobby_task(UnkObj_A *, s32, s32, s32, s32);

static inline void set_pos(char *p, s32 off, f32 x, f32 y, f32 z, f32 w) {
    F32(p, off) = x;
    F32(p, off + 4) = y;
    F32(p, off + 8) = z;
    F32(p, off + 12) = w;
}

static inline f32 f_abs(f32 x) {
    if (x < 0.0f) {
        x *= -1.0f;
    }
    return x;
}

void func_09AC3638_lobby_task(char *p) {
    char *t;
    char *g;

    if (U8(p, 0x1D5) >= 2 && S32(D_09CFBBF0, 8) == 2) {
        set_pos(p, 0x200, 11914.7002f, 1.0f, 11107.5f, 0.0f);
        S32(p, 0x1F4) = 0xA6C6;
        func_09ABD158_lobby_task((UnkObj_A *)p, 0x444, 0, 0xDE, 0);
        g = D_09CFBBF0;
        S32(g, 8) = 3;
        U8(p, 0x1D5) = 0x1F;
    }
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(D_09CFBBF0, 4) = 1;
        U8(p, 0x4EE) = 0;
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3E9, 4, 0, 0);
        F32(p, 0x200) = 11941.0f;
        F32(p, 0x204) = 1.0f;
        F32(p, 0x208) = 11079.0f;
        S32(p, 0x1F4) = 0x9555;
        F32(p, 0x2CC) = F32(p, 0x204);
        U8(p, 0x1D5)++;
        break;
    case 1:
        if (S32(D_09CFBBF0, 8) == 1) {
            U8(p, 0x1D5)++;
        }
        break;
    case 2:
        func_08865ADC((UnkObj_A *)p, 2, 0, 0);
        F32(p, 0x244) = 10.0f;
        F32(p, 0x254) = -1.5f;
        U8(p, 0x1D5)++;
        break;
    case 3:
        F32(p, 0x204) += F32(p, 0x244);
        F32(p, 0x244) += F32(p, 0x254);
        if (F32(p, 0x204) <= F32(p, 0x2CC)) {
            func_08865ADC((UnkObj_A *)p, 0, 0, 0);
            F32(p, 0x204) = F32(p, 0x2CC);
            F32(p, 0x244) = 3.0f;
            F32(p, 0x254) = -0.8f;
            U8(p, 0x1D5)++;
        }
        break;
    case 4:
        F32(p, 0x204) += F32(p, 0x244);
        F32(p, 0x244) += F32(p, 0x254);
        if (F32(p, 0x204) <= F32(p, 0x2CC)) {
            F32(p, 0x204) = F32(p, 0x2CC);
            F32(p, 0x244) = 2.0f;
            F32(p, 0x254) = -0.8f;
            U8(p, 0x1D5)++;
        }
        break;
    case 5:
        F32(p, 0x204) += F32(p, 0x244);
        F32(p, 0x244) += F32(p, 0x254);
        if (F32(p, 0x204) <= F32(p, 0x2CC)) {
            F32(p, 0x204) = F32(p, 0x2CC);
            U8(p, 0x1D5)++;
        }
        break;
    case 6:
        S32(p, 0x414) = 15;
        U8(p, 0x1D5)++;
        break;
    case 7:
        if (--S32(p, 0x414) <= 0) {
            U8(p, 0x1D5)++;
        }
        break;
    case 8:
        set_pos(p, 0x4B0, 12161.0f, 1.0f, 11169.0f, 0.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3F4, 4, 0, 0);
        U8(p, 0x1D5)++;
    case 9:
        S16(p, 0x320) = heading(VEC(p, 0x4B0), VEC(p, 0x200)) - S32(p, 0x1F4);
        S16(p, 0x502) = S16(p, 0x320) / 10;
        S32(p, 0x1F4) += S16(p, 0x502);
        if (f_abs(vec_dist(VEC(p, 0x200), VEC(p, 0x4B0))) <= 50.0f) {
            U8(p, 0x1D5)++;
        }
        break;
    case 10:
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x417, 4, 0, 0);
        U8(p, 0x1D5)++;
        break;
    case 11:
        if (!(U16(p, 0xBC) & 1)) {
            U8(p, 0x1D5)++;
        }
        break;
    case 12:
        set_pos(p, 0x4B0, 12021.0f, 1.0f, 11219.0f, 0.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3F4, 6, 0, 0);
        U8(p, 0x1D5)++;
    case 13:
        S16(p, 0x320) = heading(VEC(p, 0x4B0), VEC(p, 0x200)) - S32(p, 0x1F4);
        S16(p, 0x502) = S16(p, 0x320) / 10 * 2;
        S32(p, 0x1F4) += S16(p, 0x502);
        if (f_abs(vec_dist(VEC(p, 0x200), VEC(p, 0x4B0))) <= 50.0f) {
            U8(p, 0x1D5)++;
        }
        break;
    case 14:
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x417, 4, 0, 0);
        U8(p, 0x1D5)++;
        break;
    case 15:
        if (func_08864348(p + 0x80, 0, 64.0f)) {
            U8(p, 0x1D5)++;
        }
        break;
    case 16:
        set_pos(p, 0x4B0, 12121.0f, 1.0f, 11019.0f, 0.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3F4, 6, 0, 0);
        U8(p, 0x1D5)++;
    case 17:
        S16(p, 0x320) = heading(VEC(p, 0x4B0), VEC(p, 0x200)) - S32(p, 0x1F4);
        S16(p, 0x502) = S16(p, 0x320) / 10;
        S32(p, 0x1F4) += S16(p, 0x502);
        if (f_abs(vec_dist(VEC(p, 0x200), VEC(p, 0x4B0))) <= 50.0f) {
            U8(p, 0x1D5)++;
        }
        break;
    case 18:
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x417, 4, 0, 0);
        U8(p, 0x1D5)++;
        break;
    case 19:
        if (!(U16(p, 0xBC) & 1)) {
            U8(p, 0x1D5) = 0x18;
        }
        break;
    case 24:
        set_pos(p, 0x4B0, 11941.0f, 1.0f, 11079.0f, 0.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3F4, 6, 0, 0);
        U8(p, 0x1D5)++;
    case 25:
        S16(p, 0x320) = heading(VEC(p, 0x4B0), VEC(p, 0x200)) - S32(p, 0x1F4);
        S16(p, 0x502) = S16(p, 0x320) / 10;
        S32(p, 0x1F4) += S16(p, 0x502);
        if (f_abs(vec_dist(VEC(p, 0x200), VEC(p, 0x4B0))) <= 50.0f) {
            U8(p, 0x1D5)++;
        }
        break;
    case 26:
        t = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        S16(p, 0x320) = heading(VEC(t, 0x200), VEC(p, 0x200)) - S32(p, 0x1F4);
        S16(p, 0x502) = S16(p, 0x320) / 10;
        S16(p, 0x504) = 10;
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3E9, 4, 0, 0);
        U8(p, 0x1D5)++;
        break;
    case 27:
        S32(p, 0x1F4) += S16(p, 0x502);
        if (--S16(p, 0x504) <= 0) {
            U8(p, 0x1D5)++;
        }
        break;
    case 28:
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x444, 4, 0, 0);
        U8(p, 0x1D5)++;
        break;
    case 29:
        if (func_08864348(p + 0x80, 0, 222.0f)) {
            func_09A95C08_lobby_task(D_09B22D70_lobby_task, p);
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0xC, 0);
            U8(p, 0x1D5)++;
        }
        break;
    case 30:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            U8(p, 0x1D5)++;
        }
        break;
    case 31:
        U8(D_09CFBBF0, 4) = 0;
        break;
    }
}
