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
#include "unk_lists.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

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
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern void func_09B672F8_game_task(Unk09C18FD0_502C *);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B8E1C0_game_task(Unk09C18FD0_502C *);
extern void func_09B8E628_game_task(Unk09C18FD0_502C *);
extern f32 func_09B8F060_game_task(Unk09C18FD0_502C *, u16, u16);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0_game_task(Unk09C18FD0_502C *, s32);
extern F2 D_09C06100_game_task;
extern f32 D_09C06108_game_task;
extern F2 D_09C06110_game_task;
extern f32 D_09C06118_game_task;
extern F2 D_09C06120_game_task;
extern f32 D_09C06128_game_task;
extern F2 D_09C06130_game_task;
extern f32 D_09C06138_game_task;
extern void func_09B8E808_game_task(Unk09C18FD0_502C *);
extern void func_09B8EEF8_game_task(Unk09C18FD0_502C *);
extern u8 func_09B8EFD0_game_task(Unk09C18FD0_502C *);
extern F2 D_09C06140_game_task;
extern f32 D_09C06148_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);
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
static inline u8 is_current(Unk089BD72C *o, Unk089CC438 *g) {
    return o->unk18 == g->unk6AF0E;
}

#pragma optimize_for_size off
void Unk089BD72C::func_09B8C9F8_game_task(Unk09C18FD0_50A0 *part) {
    RowMtx m;
    Unk09D19760 *g;
    char *mdl;
    UnkObj_A_70 *list;
    s32 tex;
    u32 ay;
    u32 ax;
    f32 x, y, z;

    if (is_current(this, D_089CC438) != 0) {
        g = D_09D19760;
        mdl = (char *)&g->unk19040[0];
        list = &g->unk19460[0];
        z = part->unk20.z;
        y = part->unk20.y;
        x = part->unk20.x;
        mtx_identity(&m);
        m.r[3].x = x;
        m.r[3].y = y;
        m.r[3].z = z;
        tex = 0x95;
        if (this->unkE0.unk0 == 0) {
            ay = TO_ANG(func_09B8CDF0_game_task(this->unkA0.x, this->unkA0.z));
            ax = TO_ANG(-func_09B8CDF0_game_task(this->unkA0.y, func_09B8CDC8_game_task(this->unkA0.x * this->unkA0.x + this->unkA0.z * this->unkA0.z)));
            rot_x(&m, to_rad(ax));
            rot_y(&m, to_rad(ay));
        } else {
            rot_x(&m, ANG(this->unk90[0]));
            rot_y(&m, ANG(this->unk90[1]));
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

static inline void set_step(Unk089BD72C *o) {
    F3 f;

    f.a = D_09C060F0_game_task.a;
    f.b = D_09C060F0_game_task.b;
    f.c = D_09C060F8_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

static inline void set_draw(Unk09C18FD0_50A0 *n, Unk089BD72C *o) {
    F3 f;
    f32 *p = (f32 *)&f;

    f.a = D_09C060E0_game_task.a;
    f.b = D_09C060E0_game_task.b;
    f.c = D_09C060E8_game_task;
    if (o != 0 && __ptmf_test(p) != 0) {
        n->unk30 = o;
        n->unk34 = *(PMFNode *)&f;
    }
}

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, d0, d8)                     \
    static inline void name(Unk089BD72C *o) {              \
        F3 pmf;                                     \
                                                    \
        pmf.a = d0.a;                               \
        pmf.b = d0.b;                               \
        pmf.c = d8;                                 \
        if (__ptmf_test((f32 *)&pmf) != 0) {        \
            o->unk78 = *(PMF *)&pmf;      \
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

static inline void move_node(Unk089BD72C *o) {
    if (o->unk84 != 0) {
        vec_copy(&o->unk40, &o->unk84->unk20);
        o->unk84->unk4 &= ~4;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline s32 same_id(u16 id, Unk089CC438 *g) {
    return id == cur_id(g);
}

#define RND() func_088900C4(D_08A631A0, 1)

void Unk089BD72C::func_09B8CF60_game_task(s32 arg1) {
    Unk09C18FD0_50A0 *p = this->unk84;

    if (p != 0 && (s32)((p->unk4 & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)p, (char *)&p->unk20, 0);
        if ((u8)arg1 == 0) {
            this->unk84->unk4 |= 4;
        }
    }
    func_09B671B0_game_task(this, arg1);
}

#pragma optimize_for_size off
void Unk089BD72C::func_09B8CFE8_game_task() {
    Vec v;
    Row *row;
    Unk089BD72C_E0 *hit;
    Unk088CE05C *e;
    Var *var;
    Mtx *m;
    Unk09C18FD0_50A0 *n;
    u16 ay;
    u16 ax;
    u16 fl;
    f32 amp;
    f32 amp2;

    row = &D_09C0BD40_game_task[this->unkD];
    hit = &this->unkE0;
    e = func_088DCEBC(D_09A4F0C4, this->unk15);
    func_09B674C0_game_task(this, e, this->unkD + 1, D_09C05EB8_game_task);
    func_09B8E1C0_game_task(this);
    switch (this->unk28) {
    case 2:
    case 1:
    case 4:
        if (row->h0 == 2) {
            func_09B67638_game_task(this, 9);
        } else {
            func_09B67638_game_task(this, 0x1009);
        }
        break;
    default:
        if (row->h0 == 2) {
            func_09B67638_game_task(this, 0x19);
        } else {
            func_09B67638_game_task(this, 0x1019);
        }
        break;
    }
    hit->unk4 = (f32)(u32)this->unk1E;
    this->unk34 = D_09C05D18_game_task[this->unk26];
    this->unk38 = 0;
    this->unk89 = 0;
    this->unk8A = 0;
    hit->unk0 = 0;
    hit->unk1 = 0;
    if (hit->unkC == 5) {
        hit->unk1 = 1;
    }
    this->unkC2 = 0;
    v.x = 1.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    m = func_08865F68(e, 0xE);
    vec_xform(m, &v, &v);
    this->unk40.x = m->t.a;
    this->unk40.y = m->t.b;
    this->unk40.z = m->t.c;
    ay = TO_ANG(func_09B8CDF0_game_task(v.x, v.z));
    ax = TO_ANG(-func_09B8CDF0_game_task(v.y, func_09B8CDC8_game_task(v.x * v.x + v.z * v.z)));
    this->unk90[0] += ax;
    this->unk90[1] += ay;
    this->unk66 = this->unk90[1];
    var = &D_09C06040_game_task[hit->unkD];
    fl = hit->unk12;
    amp = row->f8 * var->f4;
    amp2 = row->f10 * var->fC;
    if (fl & 2) {
        amp2 *= 2.0f;
    } else if (fl & 4) {
        amp2 *= 0.5f;
    }
    this->unkA0.x = 0.0f;
    this->unkA0.y = 0.0f;
    this->unkA0.z = row->f4 + var->f0 + amp * func_09B8F060_game_task(this, this->unkD0, 0x10);
    switch (row->h0) {
    case 0:
        this->unkA0.z *= 1.0f - 0.2f * (f32)(u32)this->unk8B;
        break;
    }
    vec_rot_x(&this->unkA0, ANG(this->unk90[0]));
    vec_rot_y(&this->unkA0, ANG(this->unk90[1]));
    this->unkB0.x = 0.0f;
    this->unkB0.y = -(row->fC + var->f8) + amp2 * func_09B8F060_game_task(this, this->unkD0 >> 1, 0xF);
    this->unkB0.z = 0.0f;
    vec_copy(&this->unk40, &this->unk50);
    if (row->h2 != -1) {
        func_09B8E628_game_task(this);
    }
    this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (this->unk84 != 0) {
        set_draw(this->unk84, this);
    } else {
        func_09B672F8_game_task(this);
        return;
    }
    func_09B671B8_game_task(this);
    this->vfunc_24();
    set_step(this);
}
#pragma optimize_for_size reset

void Unk089BD72C::func_09B8D5A8_game_task() {
    Unk089BD72C_E0 *hit;

    if (this->unk3C != 0) {
        this->unk14 = 0;
        set_610(this);
        return;
    }
    hit = &this->unkE0;
    if (this->unk8B == 0xFE) {
        if (func_09B8EFD0_game_task(this) != 0) {
            set_611(this);
            return;
        }
    } else {
        this->unkC2 += 1;
        if (this->unkC2 > 100) {
            this->unk1D = 0;
            set_612(this);
            return;
        }
        if (this->unk8B != 0xFF) {
            if (hit->unk1 == 0xFF) {
                u8 n = ++hit->unkE;
                if (n > 3) {
                    this->unk1D = 0;
                    set_613(this);
                    return;
                }
            }
            func_09B8E808_game_task(this);
        } else {
            func_09B8EEF8_game_task(this);
        }
    }
    move_node(this);
}

void Unk089BD72C::func_09B8D7F0_game_task() {
    this->unk14 = 0;
    set_614(this);
    if (this->unk84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, this->unk84);
        this->unk84 = 0;
    }
}

void Unk089BD72C::func_09B8D880_game_task() {
    Row *row = &D_09C0BD40_game_task[this->unkD];

    if (this->unk8B == 0xFF) {
        set_615(this);
        move_node(this);
        return;
    }
    switch (row->b1E) {
    case 0:
    case 1:
    default:
        set_616(this);
        move_node(this);
        return;
    case 2:
        if (++this->unk8A < row->b1F) {
            this->unkC4 = 2;
        } else {
            this->unk14 = 0;
        }
        set_617(this);
        this->unkC2 += 1;
        if (this->unkC2 > 100) {
            this->unk1D = 0;
            set_618(this);
            return;
        }
        func_09B8E808_game_task(this);
        move_node(this);
        return;
    }
}

#pragma optimize_for_size off
void Unk089BD72C::func_09B8DB10_game_task() {
    Vec d;
    Vec t;
    UnkObj_A *old;
    u32 yaw;
    u32 pitch;

    this->unk89 = 0;
    this->unk8A = 0;
    this->unkC2 = 0;
    if ((u8)func_09B68068_game_task(this, (u16)(this->unkD0 >> this->unk8B)) == 0) {
        this->unk8B = 0xFE;
        this->unk14 = 0;
        vec_sub_from(&this->unk40, &this->unk50, &d);
        yaw = TO_ANG(func_09B8CDF0_game_task(d.x, d.z));
        pitch = TO_ANG(-func_09B8CDF0_game_task(d.y, func_09B8CDC8_game_task(d.x * d.x + d.z * d.z)));
        pitch = (u16)(pitch + (u16)(-(RND() & 0x7FF) - 0x200));
        yaw = (u16)(yaw + (u16)((RND() & 0x3FFF) - 0x2000));
        this->unkA0.x = 0.0f;
        this->unkA0.y = 1.0f + (f32)(RND() & 0x1F);
        this->unkA0.z = 10.0f + (f32)(RND() & 7);
        this->unkB0.x = 0.0f;
        this->unkB0.y = -1.8f - (f32)(RND() & 0x1F) / 32.0f;
        this->unkB0.z = 0.0f;
        vec_rot_x(&this->unkA0, ANG(pitch));
        vec_rot_y(&this->unkA0, ANG(yaw));
        this->unk90[0] = RND();
        this->unk90[1] = RND();
    } else {
        this->unk8B = 0xFF;
        old = this->unk10;
        this->unk15 = this->unk68->unk1E6;
        this->unkF = this->unk68->unk1E9;
        this->unk10 = this->unk68;
        func_09B67638_game_task(this, 0x1200);
        func_09B674C0_game_task(this, this->unk68, 0x10, D_09C05EB8_game_task);
        this->unk34 = D_09C05D18_game_task[this->unk26];
        this->unk38 = 0;
        vec_copy(&old->unk200, &t);
        t.y += 100.0f;
        vec_sub(&t, &this->unk40, &d);
        yaw = TO_ANG(func_09B8CDF0_game_task(d.x, d.z));
        pitch = TO_ANG(-func_09B8CDF0_game_task(d.y, func_09B8CDC8_game_task(d.x * d.x + d.z * d.z)));
        this->unk90[0] = pitch;
        this->unk90[1] = (u16)yaw;
        this->unk66 = yaw;
        this->unkA0.x = 0.0f;
        this->unkA0.y = 0.0f;
        this->unkA0.z = 100.0f;
        vec_rot_x(&this->unkA0, ANG(this->unk90[0]));
        vec_rot_y(&this->unkA0, ANG(this->unk90[1]));
        this->unkB0.x = 0.0f;
        this->unkB0.y = -1.5f;
        this->unkB0.z = 0.0f;
        vec_copy(&this->unk40, &this->unk50);
        if (same_id(this->unk18, D_089CC438) == 1) {
            func_08883B54(D_08A62D8C, 1, 0x96, 0, func_09B67BE8_game_task(this), 0, &this->unk40, 3, 0, 0, 0);
        }
    }
    set_190(this);
    this->vfunc_24();
}
#pragma optimize_for_size reset

}
