/* unit_09C96A48: 0x09C96A48-0x09C96E30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C96A48_game_sub.
 */
#include "unk_nodes.h"

/* func_09C96A48_game_sub (game_sub.ovl, ULES01213)
 *
 * Follows a target object: looks the target's id up in the list at
 * D_09D19760_game_sub + 0x19030 (entries of kind 0x16); when it is gone or
 * its byte at +0x28 is 2 or more, sets state 4. Otherwise turns the heading
 * towards the target by at most 0x800 per call (VFPU normalize and atan2
 * as in unit_09C42CA0) and copies the target's x/z. Structure and member
 * names are hypotheses read from the code.
 * Matching notes: the difference operands are read into block locals in
 * load order (sub-record z first), x subtracted first; the step clamp
 * starts from 0x800 before the |delta| select; vec_copy as in unit_09C8E398.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Node {
    char pad0[0x20];
    u32 id;
} Node;

typedef struct Tgt {
    char pad0[0x10];
    Vec pos;
    u32 id;
    char pad24[4];
    u8 b28;
    u8 b29;
} Tgt;

typedef struct Sub {
    Tgt *tgt;
    char pad4[0xC];
    Vec pos;
    char pad20[0x20];
    s32 ang;
    char pad44[0xC];
    s32 a50;
    s32 cur;
    char pad58[9];
    u8 b61;
} Sub;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    Sub sub;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern Node *func_09C33980_game_sub(Unk09D19760 *p, s32 n);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

void func_09C96A48_game_sub(Obj *o) {
    Sub *s;
    Tgt *t;
    s32 n;
    s32 i;
    Node *e;
    Vec v;
    s32 d;
    s32 a;
    s32 st;

    s = &o->sub;
    t = o->sub.tgt;
    n = D_09D19760_game_sub->unk19030.unk4;
    for (i = 0; i < n; i++) {
        e = func_09C33980_game_sub(D_09D19760_game_sub, i);
        if ((u8)((e->id & 0xFF000000) >> 24) == 0x16 && e->id == t->id) {
            break;
        }
    }
    if (i == n || s->tgt->b28 >= 2) {
        o->base.unk29 = 4;
        o->base.unk2A = 0;
        return;
    }
    switch (o->base.unk2A) {
    case 0:
        o->base.unk2A++;
        o->base.unk38 = 10;
    case 1:
        {
            f32 ox;
            f32 oz;
            f32 sx;
            f32 sz;

            sz = s->pos.z;
            oz = o->base.unk10[2];
            sx = s->pos.x;
            ox = o->base.unk10[0];
            v.x = ox - sx;
            v.z = oz - sz;
        }
        v.y = 0.0f;
        v.w = 0.0f;
        vec_normalize(&v);
        s->ang = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) - 0x4000;
        s->ang = (u16)s->ang;
        s->ang = (u16)s->ang;
        a = (s->ang - s->cur) & 0xFFFF;
        st = 0x800;
        if (a >= 0x8000) {
            d = (u16)-a;
        } else {
            d = a;
        }
        if (d < 0x800) {
            st = d;
        }
        if (a >= 0x8000) {
            s->cur -= st;
        } else {
            s->cur += st;
        }
        o->base.unk10[0] = t->pos.x;
        o->base.unk10[2] = t->pos.z;
        if (--o->base.unk38 <= 0) {
            o->base.unk38 = 10;
        }
        if (t->b29 > 3) {
            o->base.unk2A++;
            s->b61 = 1;
        }
        break;
    case 2:
        s->a50 = -0x4000;
        vec_copy(&t->pos, (Vec *)o->base.unk10);
        break;
    }
}
