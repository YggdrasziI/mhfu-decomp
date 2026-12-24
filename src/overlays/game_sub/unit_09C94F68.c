/* func_09C94F68_game_sub (game_sub.ovl, ULES01213)
 *
 * Searches the object list for a type-0x16 entry in range and in front of
 * the owner (VFPU distance, normalize and atan2 in asm blocks). Structure
 * and member names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_game.h"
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

typedef struct Owner {
    char pad0[0x10];
    Vec pos;
} Owner;

typedef struct Sub {
    char pad0[0x1E6];
    u16 unk1E6;
    char pad1E8[0x694 - 0x1E8];
    u16 unk694;
} Sub;

typedef struct Ent {
    char pad0[0xC];
    Sub *sub;
    Vec pos;
    u32 unk20;
    u8 unk24;
    char pad25[4];
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
} Ent;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089CC438 *D_089CC438;
extern Ent *func_09C33980_game_sub(Unk09D19760 *p, s32 n);
extern u8 func_09C94EA0_game_sub(char *self, u16 id, s8 k);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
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

Ent *func_09C94F68_game_sub(char *self, s32 mode) {
    s32 n;
    s32 i;
    Ent *e;
    char *s;
    u16 ang;
    Vec a, b, v, c, d;
    f32 dist;

    s = self + 0x60;
    n = D_09D19760_game_sub->unk19030.unk4;
    for (i = 0; i < n; i++) {
        e = func_09C33980_game_sub(D_09D19760_game_sub, i);
        switch ((s32)e) {
        case 0:
            return 0;
        }
        if ((u8)((e->unk20 & 0xFF000000) >> 24) != 0x16) {
            continue;
        }
        if (e->unk24 == 1) {
            continue;
        }
        if (e->unk29 != 2) {
            continue;
        }
        if (e->unk2B != 0) {
            continue;
        }
        if ((s32)(e->sub->unk1E6 == D_089CC438->unk28) != 1) {
            continue;
        }
        if (func_09C94EA0_game_sub(self, e->sub->unk694, *(s8 *)(s + 0x60)) == 0) {
            continue;
        }
        vec_copy(&a, (Vec *)(s + 0x10));
        vec_copy(&b, &e->pos);
        a.y = 0.0f;
        b.y = 0.0f;
        if (!(vec_dist(&a, &b) < *(f32 *)(s + 0x30))) {
            continue;
        }
        v.y = 0.0f;
        v.w = 0.0f;
        {
            f32 ez = e->pos.z;
            f32 ex = e->pos.x;
            v.x = ((Owner *)self)->pos.x - ex;
            v.z = ((Owner *)self)->pos.z - ez;
        }
        vec_normalize(&v);
        ang = vec_angle(&v) - 0x4000;
        if ((u16)(ang - *(s32 *)(s + 0x54) + 0x3000) >= 0x6000) {
            continue;
        }
        if (mode == 0) {
            *(s32 *)(s + 0x40) = ang;
            return e;
        }
        vec_copy(&c, &((Owner *)self)->pos);
        vec_copy(&d, &e->pos);
        c.y = 0.0f;
        d.y = 0.0f;
        dist = vec_dist(&c, &d);
        *(f32 *)(s + 0x34) = dist;
        if (dist < 30.0f) {
            e->unk2B = 1;
            return e;
        }
    }
    return 0;
}
