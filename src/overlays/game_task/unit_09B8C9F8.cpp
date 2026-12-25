/* unit_09B8C9F8: module game_task (ULES01213)
 * Bounds: 0x09B8C9F8-0x09B8E1C0, nine functions in address order (hypothesis; what is
 * certain is that 0x09B8C9F8-0x09B8DB10 is one file: func_09B8CFE8_game_task and
 * func_09B8DB10_game_task keep $f12, $f13 and $a1 across their calls of
 * func_09B8CDC8_game_task (square root) and func_09B8CDF0_game_task (atan2), which the
 * compiler does only for static functions, and func_09B8C9F8_game_task calls both).
 * `#pragma optimize_for_size off` is set around the functions that need it.
 */
#include "unk_draw.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Row {
    s16 h0;
    s16 h2;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    char pad14[0xA];
    u8 b1E;
    u8 b1F;
} Row;

extern "C" {

typedef struct Mtx {
    f32 m[12];
    F3 t;
    f32 w;
} __attribute__((aligned(16))) Mtx;

/* The same matrix seen as rows. */
typedef struct RowMtx {
    Vec r[4];
} RowMtx;

typedef struct Var {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    char pad10[8];
} Var;

struct V24 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
};

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Row D_09C0BD40_game_task[];
extern Var D_09C06040_game_task[];
extern s32 D_09C05D18_game_task[];
extern char D_09C05EB8_game_task[];
extern F2 D_09C060E0_game_task;
extern f32 D_09C060E8_game_task;
extern F2 D_09C060F0_game_task;
extern f32 D_09C060F8_game_task;
extern s32 __ptmf_test(f32 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern char *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern void func_09B672F8_game_task(char *);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B8E1C0_game_task(char *);
extern void func_09B8E628_game_task(char *);
extern f32 func_09B8F060_game_task(char *, u16, u16);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0_game_task(char *, s32);
extern F2 D_09C06100_game_task;
extern f32 D_09C06108_game_task;
extern F2 D_09C06110_game_task;
extern f32 D_09C06118_game_task;
extern F2 D_09C06120_game_task;
extern f32 D_09C06128_game_task;
extern F2 D_09C06130_game_task;
extern f32 D_09C06138_game_task;
extern void func_09B8E808_game_task(char *);
extern void func_09B8EEF8_game_task(char *);
extern u8 func_09B8EFD0_game_task(char *);
extern F2 D_09C06140_game_task;
extern f32 D_09C06148_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern F2 D_09C06150_game_task;
extern f32 D_09C06158_game_task;
extern F2 D_09C06160_game_task;
extern f32 D_09C06168_game_task;
extern F2 D_09C06170_game_task;
extern f32 D_09C06178_game_task;
extern F2 D_09C06180_game_task;
extern f32 D_09C06188_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern F2 D_09C06190_game_task;
extern f32 D_09C06198_game_task;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09B68068_game_task(Unk09C18FD0_502C *, u16);
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_09B67BE8_game_task(Unk09C18FD0_502C *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

extern Unk09D19760 *D_09D19760;
extern void func_08862354(RowMtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static f32 func_09B8CDC8_game_task(f32);
static f32 func_09B8CDF0_game_task(f32, f32);

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define TO_ANG(r) ((u16)(s32)(0.5f + 65536.0f * (r) / 6.2831855f))

static inline void mtx_identity(RowMtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(RowMtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(RowMtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline f32 to_rad(u32 a) {
    return 6.2831855f * (360.0f * (f32)a / 65536.0f / 360.0f);
}
static inline u8 is_current(char *o, Unk089CC438 *g) {
    return *(u16 *)(o + 0x18) == g->unk6AF0E;
}

#pragma optimize_for_size off
void func_09B8C9F8_game_task(char *o, char *part) {
    RowMtx m;
    Unk09D19760 *g;
    char *mdl;
    UnkObj_A_70 *list;
    s32 tex;
    u32 ay;
    u32 ax;
    f32 x, y, z;

    if (is_current(o, D_089CC438) != 0) {
        g = D_09D19760;
        mdl = (char *)&g->unk19040[0];
        list = &g->unk19460[0];
        z = *(f32 *)(part + 0x28);
        y = *(f32 *)(part + 0x24);
        x = *(f32 *)(part + 0x20);
        mtx_identity(&m);
        m.r[3].x = x;
        m.r[3].y = y;
        m.r[3].z = z;
        tex = 0x95;
        if (*(u8 *)(o + 0xE0) == 0) {
            ay = TO_ANG(func_09B8CDF0_game_task(*(f32 *)(o + 0xA0), *(f32 *)(o + 0xA8)));
            ax = TO_ANG(-func_09B8CDF0_game_task(*(f32 *)(o + 0xA4), func_09B8CDC8_game_task(*(f32 *)(o + 0xA0) * *(f32 *)(o + 0xA0) + *(f32 *)(o + 0xA8) * *(f32 *)(o + 0xA8))));
            rot_x(&m, to_rad(ax));
            rot_y(&m, to_rad(ay));
        } else {
            rot_x(&m, ANG(*(s32 *)(o + 0x90)));
            rot_y(&m, ANG(*(s32 *)(o + 0x94)));
        }
        func_08862354(&m, mdl + 0x10);
        func_08862BB8((UnkObj_A_50 *)mdl, tex, 0xFF);
        func_0886171C((UnkObj_A_50 *)mdl, 0, list, (u8)tex);
    }
}
#pragma optimize_for_size reset

static f32 func_09B8CDC8_game_task(f32 x)
{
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

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static f32 func_09B8CDF0_game_task(f32 y, f32 x) {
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

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub_from(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void set_step(char *o) {
    F3 f;

    f.a = D_09C060F0_game_task.a;
    f.b = D_09C060F0_game_task.b;
    f.c = D_09C060F8_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

static inline void set_draw(char *n, char *o) {
    F3 f;
    f32 *p = (f32 *)&f;

    f.a = D_09C060E0_game_task.a;
    f.b = D_09C060E0_game_task.b;
    f.c = D_09C060E8_game_task;
    if (o != 0 && __ptmf_test(p) != 0) {
        *(char **)(n + 0x30) = o;
        *(PMF *)(n + 0x34) = *(PMF *)&f;
    }
}

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, d0, d8)                     \
    static inline void name(char *o) {              \
        F3 pmf;                                     \
                                                    \
        pmf.a = d0.a;                               \
        pmf.b = d0.b;                               \
        pmf.c = d8;                                 \
        if (__ptmf_test((f32 *)&pmf) != 0) {        \
            *(PMF *)(o + 0x78) = *(PMF *)&pmf;      \
        }                                           \
    }

SET_STATE(set_610, D_09C06100_game_task, D_09C06108_game_task)
SET_STATE(set_611, D_09C06110_game_task, D_09C06118_game_task)
SET_STATE(set_612, D_09C06120_game_task, D_09C06128_game_task)
SET_STATE(set_613, D_09C06130_game_task, D_09C06138_game_task)
SET_STATE(set_614, D_09C06140_game_task, D_09C06148_game_task)
SET_STATE(set_615, D_09C06150_game_task, D_09C06158_game_task)
SET_STATE(set_616, D_09C06160_game_task, D_09C06168_game_task)
SET_STATE(set_617, D_09C06170_game_task, D_09C06178_game_task)
SET_STATE(set_618, D_09C06180_game_task, D_09C06188_game_task)
SET_STATE(set_190, D_09C06190_game_task, D_09C06198_game_task)

static inline void move_node(char *o) {
    if (*(char **)(o + 0x84) != 0) {
        vec_copy((Vec *)(o + 0x40), (Vec *)(*(char **)(o + 0x84) + 0x20));
        *(s32 *)(*(char **)(o + 0x84) + 4) &= ~4;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline s32 same_id(u16 id, Unk089CC438 *g) {
    return id == cur_id(g);
}

#define RND() func_088900C4(D_08A631A0, 1)

void func_09B8CF60_game_task(char *arg0, s32 arg1) {
    char *p = *(char **)(arg0 + 0x84);

    if (p != 0 && (s32)((*(s32 *)(p + 4) & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)p, p + 0x20, 0);
        if ((u8)arg1 == 0) {
            *(s32 *)(*(char **)(arg0 + 0x84) + 4) |= 4;
        }
    }
    func_09B671B0_game_task(arg0, arg1);
}

#pragma optimize_for_size off
void func_09B8CFE8_game_task(char *o) {
    Vec v;
    Row *row;
    char *hit;
    UnkObj_A *e;
    Var *var;
    Mtx *m;
    char *n;
    u16 ay;
    u16 ax;
    u16 fl;
    f32 amp;
    f32 amp2;

    row = &D_09C0BD40_game_task[*(u8 *)(o + 0xD)];
    hit = o + 0xE0;
    e = func_088DCEBC(D_09A4F0C4, *(u8 *)(o + 0x15));
    func_09B674C0_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)(char *)e, *(u8 *)(o + 0xD) + 1, D_09C05EB8_game_task);
    func_09B8E1C0_game_task(o);
    switch (*(u16 *)(o + 0x28)) {
    case 2:
    case 1:
    case 4:
        if (row->h0 == 2) {
            func_09B67638_game_task((Unk09C18FD0_502C *)o, 9);
        } else {
            func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x1009);
        }
        break;
    default:
        if (row->h0 == 2) {
            func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x19);
        } else {
            func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x1019);
        }
        break;
    }
    *(f32 *)(hit + 4) = (f32)(u32)*(u8 *)(o + 0x1E);
    *(s32 *)(o + 0x34) = D_09C05D18_game_task[*(u8 *)(o + 0x26)];
    *(s32 *)(o + 0x38) = 0;
    *(u8 *)(o + 0x89) = 0;
    *(u8 *)(o + 0x8A) = 0;
    *(u8 *)(hit + 0) = 0;
    *(u8 *)(hit + 1) = 0;
    if (*(u8 *)(hit + 0xC) == 5) {
        *(u8 *)(hit + 1) = 1;
    }
    *(s16 *)(o + 0xC2) = 0;
    v.x = 1.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    m = func_08865F68((UnkObj_A *)(char *)e, 0xE);
    vec_xform(m, &v, &v);
    *(f32 *)(o + 0x40) = m->t.a;
    *(f32 *)(o + 0x44) = m->t.b;
    *(f32 *)(o + 0x48) = m->t.c;
    ay = TO_ANG(func_09B8CDF0_game_task(v.x, v.z));
    ax = TO_ANG(-func_09B8CDF0_game_task(v.y, func_09B8CDC8_game_task(v.x * v.x + v.z * v.z)));
    *(s32 *)(o + 0x90) += ax;
    *(s32 *)(o + 0x94) += ay;
    *(u16 *)(o + 0x66) = *(s32 *)(o + 0x94);
    var = &D_09C06040_game_task[*(u8 *)(hit + 0xD)];
    fl = *(u16 *)(hit + 0x12);
    amp = row->f8 * var->f4;
    amp2 = row->f10 * var->fC;
    if (fl & 2) {
        amp2 *= 2.0f;
    } else if (fl & 4) {
        amp2 *= 0.5f;
    }
    *(f32 *)(o + 0xA0) = 0.0f;
    *(f32 *)(o + 0xA4) = 0.0f;
    *(f32 *)(o + 0xA8) = row->f4 + var->f0 + amp * func_09B8F060_game_task(o, *(u16 *)(o + 0xD0), 0x10);
    switch (row->h0) {
    case 0:
        *(f32 *)(o + 0xA8) *= 1.0f - 0.2f * (f32)(u32)*(u8 *)(o + 0x8B);
        break;
    }
    vec_rot_x((Vec *)(o + 0xA0), ANG(*(s32 *)(o + 0x90)));
    vec_rot_y((Vec *)(o + 0xA0), ANG(*(s32 *)(o + 0x94)));
    *(f32 *)(o + 0xB0) = 0.0f;
    *(f32 *)(o + 0xB4) = -(row->fC + var->f8) + amp2 * func_09B8F060_game_task(o, *(u16 *)(o + 0xD0) >> 1, 0xF);
    *(f32 *)(o + 0xB8) = 0.0f;
    vec_copy((Vec *)(o + 0x40), (Vec *)(o + 0x50));
    if (row->h2 != -1) {
        func_09B8E628_game_task(o);
    }
    *(char **)(o + 0x84) = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (*(char **)(o + 0x84) != 0) {
        set_draw(*(char **)(o + 0x84), o);
    } else {
        func_09B672F8_game_task(o);
        return;
    }
    func_09B671B8_game_task((Unk09C18FD0_502C *)o);
    ((V24 *)o)->vfunc_24();
    set_step(o);
}
#pragma optimize_for_size reset

void func_09B8D5A8_game_task(char *o) {
    u8 *hit;

    if (*(u8 *)(o + 0x3C) != 0) {
        *(u8 *)(o + 0x14) = 0;
        set_610(o);
        return;
    }
    hit = (u8 *)(o + 0xE0);
    if (*(u8 *)(o + 0x8B) == 0xFE) {
        if (func_09B8EFD0_game_task(o) != 0) {
            set_611(o);
            return;
        }
    } else {
        *(s16 *)(o + 0xC2) += 1;
        if (*(s16 *)(o + 0xC2) > 100) {
            *(u8 *)(o + 0x1D) = 0;
            set_612(o);
            return;
        }
        if (*(u8 *)(o + 0x8B) != 0xFF) {
            if (hit[1] == 0xFF) {
                u8 n = ++hit[0xE];
                if (n > 3) {
                    *(u8 *)(o + 0x1D) = 0;
                    set_613(o);
                    return;
                }
            }
            func_09B8E808_game_task(o);
        } else {
            func_09B8EEF8_game_task(o);
        }
    }
    move_node(o);
}

void func_09B8D7F0_game_task(char *o) {
    *(u8 *)(o + 0x14) = 0;
    set_614(o);
    if (*(char **)(o + 0x84) != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, *(char **)(o + 0x84));
        *(char **)(o + 0x84) = 0;
    }
}

void func_09B8D880_game_task(char *o) {
    Row *row = &D_09C0BD40_game_task[*(u8 *)(o + 0xD)];

    if (*(u8 *)(o + 0x8B) == 0xFF) {
        set_615(o);
        move_node(o);
        return;
    }
    switch (row->b1E) {
    case 0:
    case 1:
    default:
        set_616(o);
        move_node(o);
        return;
    case 2:
        if (++*(u8 *)(o + 0x8A) < row->b1F) {
            *(s16 *)(o + 0xC4) = 2;
        } else {
            *(u8 *)(o + 0x14) = 0;
        }
        set_617(o);
        *(s16 *)(o + 0xC2) += 1;
        if (*(s16 *)(o + 0xC2) > 100) {
            *(u8 *)(o + 0x1D) = 0;
            set_618(o);
            return;
        }
        func_09B8E808_game_task(o);
        move_node(o);
        return;
    }
}

#pragma optimize_for_size off
void func_09B8DB10_game_task(V24 *arg0) {
    Vec d;
    Vec t;
    char *o = (char *)arg0;
    char *old;
    u32 yaw;
    u32 pitch;

    *(u8 *)(o + 0x89) = 0;
    *(u8 *)(o + 0x8A) = 0;
    *(s16 *)(o + 0xC2) = 0;
    if ((u8)func_09B68068_game_task((Unk09C18FD0_502C *)o, (u16)(*(u16 *)(o + 0xD0) >> *(u8 *)(o + 0x8B))) == 0) {
        *(u8 *)(o + 0x8B) = 0xFE;
        *(u8 *)(o + 0x14) = 0;
        vec_sub_from((Vec *)(o + 0x40), (Vec *)(o + 0x50), &d);
        yaw = TO_ANG(func_09B8CDF0_game_task(d.x, d.z));
        pitch = TO_ANG(-func_09B8CDF0_game_task(d.y, func_09B8CDC8_game_task(d.x * d.x + d.z * d.z)));
        pitch = (u16)(pitch + (u16)(-(RND() & 0x7FF) - 0x200));
        yaw = (u16)(yaw + (u16)((RND() & 0x3FFF) - 0x2000));
        *(f32 *)(o + 0xA0) = 0.0f;
        *(f32 *)(o + 0xA4) = 1.0f + (f32)(RND() & 0x1F);
        *(f32 *)(o + 0xA8) = 10.0f + (f32)(RND() & 7);
        *(f32 *)(o + 0xB0) = 0.0f;
        *(f32 *)(o + 0xB4) = -1.8f - (f32)(RND() & 0x1F) / 32.0f;
        *(f32 *)(o + 0xB8) = 0.0f;
        vec_rot_x((Vec *)(o + 0xA0), ANG(pitch));
        vec_rot_y((Vec *)(o + 0xA0), ANG(yaw));
        *(s32 *)(o + 0x90) = RND();
        *(s32 *)(o + 0x94) = RND();
    } else {
        *(u8 *)(o + 0x8B) = 0xFF;
        old = *(char **)(o + 0x10);
        *(u8 *)(o + 0x15) = *(u16 *)(*(char **)(o + 0x68) + 0x1E6);
        *(u8 *)(o + 0xF) = *(u8 *)(*(char **)(o + 0x68) + 0x1E9);
        *(char **)(o + 0x10) = *(char **)(o + 0x68);
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x1200);
        func_09B674C0_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)*(char **)(o + 0x68), 0x10, D_09C05EB8_game_task);
        *(s32 *)(o + 0x34) = D_09C05D18_game_task[*(u8 *)(o + 0x26)];
        *(s32 *)(o + 0x38) = 0;
        vec_copy((Vec *)(old + 0x200), &t);
        t.y += 100.0f;
        vec_sub(&t, (Vec *)(o + 0x40), &d);
        yaw = TO_ANG(func_09B8CDF0_game_task(d.x, d.z));
        pitch = TO_ANG(-func_09B8CDF0_game_task(d.y, func_09B8CDC8_game_task(d.x * d.x + d.z * d.z)));
        *(s32 *)(o + 0x90) = pitch;
        *(s32 *)(o + 0x94) = (u16)yaw;
        *(u16 *)(o + 0x66) = yaw;
        *(f32 *)(o + 0xA0) = 0.0f;
        *(f32 *)(o + 0xA4) = 0.0f;
        *(f32 *)(o + 0xA8) = 100.0f;
        vec_rot_x((Vec *)(o + 0xA0), ANG(*(s32 *)(o + 0x90)));
        vec_rot_y((Vec *)(o + 0xA0), ANG(*(s32 *)(o + 0x94)));
        *(f32 *)(o + 0xB0) = 0.0f;
        *(f32 *)(o + 0xB4) = -1.5f;
        *(f32 *)(o + 0xB8) = 0.0f;
        vec_copy((Vec *)(o + 0x40), (Vec *)(o + 0x50));
        if (same_id(*(u16 *)(o + 0x18), D_089CC438) == 1) {
            func_08883B54(D_08A62D8C, 1, 0x96, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)o), 0, (Vec *)(o + 0x40), 3, 0, 0, 0);
        }
    }
    set_190(o);
    arg0->vfunc_24();
}
#pragma optimize_for_size reset

}
