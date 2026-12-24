/* unit_09C69BF8: 0x09C69BF8-0x09C69F94, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C69BF8_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C69BF8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears 0x29/0x38; n = D_09CE9CA0_game_sub[kind].
 * Kind 0: transforms (0,0,1,1) by the matrix from func_08865F68, stores the
 * heading (VFPU atan2, 65536 units + 0x4000) at 0x3A and the matrix
 * translation / owner +0x2CC as position. Then sets up n 0x40-byte entries
 * from +0x60 (random values and position for kind 0, an object from
 * func_09C336F0_game_sub linked by func_09C56DF8_game_sub), and stores the
 * PMF constant D_09CE9CC0_game_sub at +0x4C if __ptmf_test passes.
 * Structure and member names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the two kind tests are one-case
 * switches (beqz/beql + b); the (0,0,1,1) stores go w, z, y, x; the VFPU
 * transform helper takes (src, dst, m). atan2 helper as in unit_09C57D08.
 */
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

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct F2 { f32 a, b; } F2;
typedef struct F3 { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (C::*PMF)();

typedef struct Ent {
    char *obj;
    char pad4[0xC];
    Vec pos;
    char pad20[0x14];
    f32 f34;
    s16 h38;
    s16 h3A;
    s16 h3C;
    s16 h3E;
} Ent;

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[4];
    u8 b29;
    u8 b2A;
    u8 b2B;
    char pad2C[0xC];
    s16 h38;
    u16 h3A;
    f32 f3C;
    char pad40[0xC];
    PMF pm;
    char pad58[8];
    Ent ent[1];
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CE9CA0_game_sub[];
extern char D_09CE9BF0_game_sub[];
extern F2 D_09CE9CC0_game_sub;
extern f32 D_09CE9CC8_game_sub;

extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);
extern s32 __ptmf_test(f32 *);

static inline void vec_xform(Vec *src, Vec *dst, Mtx *m) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        lv.q C230, 0x30(m)
        vcst.s S003, 0
        vtfm3.t C000, E200, C100
        vadd.t C000, C000, C230
        sv.q C000, 0(dst)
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

void func_09C69BF8_game_sub(Obj *o) {
    F3 pm;
    Vec src;
    Vec dst;
    Mtx *m;
    char *owner;
    Ent *e;
    s16 n;
    s16 i;
    f32 a;
    u8 kind;

    owner = o->owner;
    e = o->ent;
    o->b29 = 0;
    o->h38 = 0;
    kind = o->kind;
    n = D_09CE9CA0_game_sub[kind];
    switch (kind) {
    case 0:
        m = func_08865F68((UnkObj_A *)owner, *(s16 *)(D_09CE9BF0_game_sub + o->b2B * 32));
        src.w = 1.0f;
        src.z = 1.0f;
        src.y = 0.0f;
        src.x = 0.0f;
        vec_xform(&src, &dst, m);
        a = atan2_vfpu(-(dst.z - m->m[14]), dst.x - m->m[12]);
        o->h3A = (u16)(s32)(0.5f + 65536.0f * a / 6.2831855f) + 0x4000;
        o->pos.x = m->m[12];
        o->pos.y = *(f32 *)(owner + 0x2CC);
        o->pos.z = m->m[14];
        break;
    }
    for (i = 0; i < n; i++) {
        e->h38 = i;
        e->h3A = 0;
        e->f34 = o->f3C;
        switch (o->kind) {
        case 0:
            e->h3C = func_088900C4(D_08A631A0, 1);
            e->h3E = (u8)func_088900C4(D_08A631A0, 1) - 0x80;
            vec_copy(&o->pos, &e->pos);
            break;
        }
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 10, 0);
        if (e->obj != 0) {
            e->obj[0x20] = i;
            func_09C56DF8_game_sub(e->obj, o);
        }
        e++;
    }
    pm.a = D_09CE9CC0_game_sub.a;
    pm.b = D_09CE9CC0_game_sub.b;
    pm.c = D_09CE9CC8_game_sub;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->pm = *(PMF *)&pm;
    }
}

}
