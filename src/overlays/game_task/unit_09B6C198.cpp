/* unit_09B6C198: module game_task (ULES01213)
 * Bounds (hypothesis): 0x09B6C198-0x09B6D078, eight functions. func_09B6C5C8 and
 * func_09B6C5F0 are static: func_09B6CA18 keeps $t0, $f1, $f2 and $f12-$f13 across
 * their calls.
 * Owns the pointers to member at 0x09BFE100, 0x09BFE110 and 0x09BFE120.
 */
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

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct Obj;
typedef void (Obj::*PMF)();

struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    Obj *self;      /* 0x30 */
    PMF draw;       /* 0x34 */
};

struct Ent {
    s16 idx;        /* 0x00 */
    Part *part;     /* 0x04 */
    s16 h8;
    s16 hA;
    s16 hC;
};

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    char pad4[9];
    u8 kind;        /* 0x0D */
    char padE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[3];
    u8 b1D;
    char pad1E[8];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    u8 b3C;
    char pad3D[3];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;
    char *target;   /* 0x68 */
    char pad6C[0xC];
    PMF step;       /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88;
    u8 b89;
    u8 b8A;
    u8 state;       /* 0x8B */
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    Vec vel;        /* 0xA0 */
    Vec acc;        /* 0xB0 */
    char padC0[2];
    s16 timer;      /* 0xC2 */
    s16 life;       /* 0xC4 */
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    Ent ent[2];     /* 0xE0 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09B67BE8_game_task(Obj *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, u8);
extern void func_09B67BB8_game_task(Obj *);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C6F4B8(Vec *, s32, f32);
extern void func_09C752D0(Vec *, s32, f32);
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09BFDD88_game_task[];
extern char D_09BFDEE8_game_task[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09B67638_game_task(Obj *, s32);
extern void func_09B674C0_game_task(Obj *, UnkObj_A *, s32, char *);
extern s32 func_09B68068_game_task(Obj *, u16);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Part *);
extern void func_09B6C8E8_game_task(Obj *);
static f32 func_09B6C5C8_game_task(f32);
static f32 func_09B6C5F0_game_task(f32, f32);

#define IS_LOCAL(o) ((o)->id == D_089CC438->unk6AF0E)

#define RAD(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define TO_ANG(x) ((u16)(s32)(0.5f + 65536.0f * (x) / 6.2831855f))

#pragma optimize_for_size off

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

static inline void set_step_v8(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

void func_09B6C198_game_task(Obj *o) {
    Vec v;
    s32 ry;
    s32 rx;

    o->timer++;
    func_09B67BB8_game_task(o);
    switch (o->state) {
    case 0:
        if (o->timer >= 0x1A) {
            o->state++;
            o->timer = 0;
            o->vel.y = 50.0f;
            o->acc.y = -0.2f;
            if (o->kind == 0x18) {
                o->vel.z = 30.0f;
                vec_rot_y(&o->vel, RAD(o->ry));
            }
            if (IS_LOCAL(o)) {
                v.x = o->pos.x;
                v.y = o->pos.y - 20.0f;
                v.z = o->pos.z;
                v.w = 0.0f;
                func_09C6F4B8(&v, 7, 0.5f);
            }
        }
        break;
    case 1:
        if (o->timer >= 7) {
            o->state++;
            o->b14 = 1;
        }
    case 2:
        o->rx += 0x2000;
        o->ry += 0x2000;
        if (IS_LOCAL(o)) {
            if (o->timer == 1) {
                func_08883B54(D_08A62D8C, 1, 0x24, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
            }
            if (o->timer != 0 && o->timer % 15 == 0) {
                func_08883B54(D_08A62D8C, 1, 0x25, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
            }
            if (o->timer & 1) {
                ry = TO_ANG(func_09B6C5F0_game_task(o->vel.x, o->vel.z));
                rx = TO_ANG(-func_09B6C5F0_game_task(o->vel.y, func_09B6C5C8_game_task(o->vel.x * o->vel.x + o->vel.z * o->vel.z)));
                func_09C58C50((u16)(rx + 0x8000), ry, 2, &o->pos, 1.0f);
            }
        }
        if (o->timer >= 0x12) {
            if (IS_LOCAL(o)) {
                func_09C752D0(&o->pos, 0x10, 1.0f);
                if (o->kind == 0x18) {
                    func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x26, o->id, o->b8A);
                } else {
                    func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0, o->id, o->b8A);
                }
            }
            set_step_v8(o);
        }
        break;
    }
}

#pragma optimize_for_size reset

static f32 func_09B6C5C8_game_task(f32 x)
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

#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static f32 func_09B6C5F0_game_task(f32 y, f32 x) {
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

void func_09B6C760_game_task(Obj *o) {
    Ent *e = o->ent;
    s32 i;

    for (i = 0; i < 2; i++, e++) {
        e->h8++;
        e->hA++;
        switch (e->idx) {
        case 0:
            if (e->h8 > 4) {
                e->h8 = 1;
            }
            if (e->hA > 0x10) {
                e->h8 = 1;
            }
            break;
        case 1:
            if (e->h8 > 4) {
                e->h8 = 1;
            }
            if (e->hA > 0x41) {
                e->hA = 0x41;
            }
            break;
        }
        if (e->h8 > 0 && e->hA > 0 && e->part != 0) {
            e->part->flags &= ~4;
        }
    }
}

static inline void set_step_v12(Obj *o) {
    PMF pm = &Obj::v12;

    if (pm) {
        o->step = pm;
    }
}

void func_09B6C840_game_task(Obj *o) {
    o->b14 = 0;
    set_step_v12(o);
    if (o->part != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, o->part);
        o->part = 0;
    }
    if (o->kind == 0x16) {
        func_09B6C8E8_game_task(o);
    }
}

void func_09B6C8E8_game_task(Obj *o) {
    Ent *e = o->ent;
    s32 i;

    for (i = 0; i < 2; i++, e++) {
        if (e->part != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, e->part);
            e->part = 0;
        }
    }
}

void func_09B6C940_game_task(Obj *o) {
    switch (o->kind) {
    case 0x14:
    case 0x18:
        if (IS_LOCAL(o)) {
            func_09C752D0(&o->pos, 0, 1.0f);
            if (o->kind == 0x18) {
                func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0x26, o->id, o->b8A);
            } else {
                func_09B642D0_game_task(D_09C18FD0_game_task, o->owner, &o->pos, 0, o->id, o->b8A);
            }
        }
        break;
    }
    o->v8();
}

#pragma optimize_for_size off

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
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

static inline void set_step_v7(Obj *o) {
    PMF pm = &Obj::v7;

    if (pm) {
        o->step = pm;
    }
}

#define RND() func_088900C4(D_08A631A0, 1)

void func_09B6CA18_game_task(Obj *o) {
    Vec v;
    Vec p;
    char *old;
    u32 yaw;
    u32 pitch;

    o->b89 = 0;
    o->b8A = 0;
    o->timer = 0;
    if ((u8)func_09B68068_game_task(o, o->hD0) == 0) {
        o->state = 0xFE;
        o->b14 = 0;
        vec_sub(&o->pos, &o->old, &v);
        yaw = TO_ANG(func_09B6C5F0_game_task(v.x, v.z));
        pitch = TO_ANG(-func_09B6C5F0_game_task(v.y, func_09B6C5C8_game_task(v.x * v.x + v.z * v.z)));
        pitch = (u16)(pitch + (u16)(-(RND() & 0x7FF) - 0x200));
        yaw = (u16)(yaw + (u16)((RND() & 0x1FFF) - 0x1000));
        o->vel.x = 0.0f;
        o->vel.y = (f32)(RND() & 7);
        o->vel.z = 7.0f + (f32)(RND() & 3);
        o->acc.x = 0.0f;
        o->acc.y = -1.5f - (f32)(RND() & 0x1F) / 32.0f;
        o->acc.z = 0.0f;
        vec_rot_x(&o->vel, RAD(pitch));
        vec_rot_y(&o->vel, RAD(yaw));
    } else {
        o->state = 0xFF;
        old = o->owner;
        o->b15 = *(u16 *)(o->target + 0x1E6);
        o->bF = *(u8 *)(o->target + 0x1E9);
        o->owner = o->target;
        func_09B67638_game_task(o, 0x1000);
        func_09B674C0_game_task(o, (UnkObj_A *)o->target, 0xC, D_09BFDEE8_game_task);
        o->w34 = D_09BFDD88_game_task[o->b26];
        o->w38 = 0;
        vec_copy((Vec *)(old + 0x200), &p);
        p.y += 150.0f;
        vec_sub(&o->pos, &p, &v);
        yaw = TO_ANG(func_09B6C5F0_game_task(v.x, v.z));
        pitch = TO_ANG(-func_09B6C5F0_game_task(v.y, func_09B6C5C8_game_task(v.x * v.x + v.z * v.z)));
        o->rx = pitch;
        o->ry = (u16)yaw;
        o->h66 = yaw;
        o->vel.x = 0.0f;
        o->vel.y = 0.0f;
        o->vel.z = 70.0f;
        vec_rot_x(&o->vel, RAD(o->rx));
        vec_rot_y(&o->vel, RAD(o->ry));
        o->acc.x = 0.0f;
        o->acc.y = -0.4f;
        o->acc.z = 0.0f;
        vec_copy(&o->pos, &o->old);
        if (IS_LOCAL(o)) {
            func_08883B54(D_08A62D8C, 1, 0x96, 0, func_09B67BE8_game_task(o), 0, &o->pos, 3, 0, 0, 0);
        }
    }
    set_step_v7(o);
    o->v7();
}

}
