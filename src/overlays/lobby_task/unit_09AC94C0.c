/* unit_09AC94C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC94C0_lobby_task.
 */
#include "unk_main.h"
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

/* One point of the walk path. */
typedef struct Node {
    f32 x, y, z;
    s32 next;
    s32 unk10;
} Node;

typedef struct Actor {
    char pad0[0x1D5];
    /* 0x1D5 */ u8 unk1D5;
    char pad1D6[0x1E];
    /* 0x1F4 */ s32 unk1F4;
    char pad1F8[0x8];
    /* 0x200 */ Vec unk200;
    char pad210[0x89];
    /* 0x299 */ u8 unk299;
    char pad29A[0x86];
    /* 0x320 */ s16 unk320;
    char pad322[0x2];
    /* 0x324 */ u16 unk324;
    char pad326[0xEE];
    /* 0x414 */ s32 unk414;
    char pad418[0xBE];
    /* 0x4D6 */ s16 unk4D6;
    char pad4D8[0x4];
    /* 0x4DC */ s32 unk4DC;
    /* 0x4E0 */ Node *unk4E0;
    char pad4E4[0x1E];
    /* 0x502 */ s16 unk502;
} Actor;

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

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD108_lobby_task(Actor *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Actor *, s32, u16);

void func_09AC94C0_lobby_task(Actor *self) {
    Node *e;
    Vec to;
    f32 d;

    switch (self->unk1D5) {
    case 0:
        self->unk1D5++;
        if (self->unk324 == 0x3EF) {
            func_09ABD108_lobby_task(self, 0x3EB, 8, 0, 0);
        } else {
            func_09ABD108_lobby_task(self, 0x3EB, 4, 0, 0);
        }
        break;
    case 1:
        e = &self->unk4E0[self->unk4D6];
        to.x = e->x;
        to.y = e->y;
        to.z = e->z;
        to.w = 0.0f;
        self->unk320 = heading(&to, &self->unk200) - self->unk1F4;
        self->unk502 = self->unk320 / 10;
        self->unk1F4 += self->unk502;
        d = vec_dist(&self->unk200, &to);
        if (d < 0.0f) {
            d *= -1.0f;
        }
        if (d <= 50.0f) {
            self->unk4D6++;
            e = &self->unk4E0[self->unk4D6];
            if (e->next == -1) {
                self->unk4D6 = 0;
                e = &self->unk4E0[self->unk4D6];
            } else if (func_088900C4(D_08A631A0, 1) & 1) {
                self->unk1D5++;
                self->unk414 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 0x136;
                func_09ABD108_lobby_task(self, 0x3EF, 0xA, 0, 0);
                break;
            }
            if ((u8)e->next != self->unk299) {
                func_09ABD3B8_lobby_task(self, 0, e->next);
            } else {
                self->unk1D5 = 0;
            }
            self->unk4DC = 0;
        }
        break;
    case 2:
        if (--self->unk414 <= 0) {
            s32 next;

            e = &self->unk4E0[self->unk4D6];
            next = e->next;
            if ((u8)next != self->unk299) {
                func_09ABD3B8_lobby_task(self, 0, next);
            } else {
                self->unk1D5 = 0;
            }
            self->unk4DC = 0;
        }
        break;
    }
}
