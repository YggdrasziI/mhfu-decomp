/* unit_09B92348: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92348_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual u8 v54();
};
typedef void (C::*PMF)();

typedef struct Sub {    /* at +0xE0 of the object */
    f32 f0;         /* 0x00 */
    char pad4[0x2E];
    u16 h32;        /* 0x32 */
    char pad34[5];
    u8 b39;         /* 0x39 */
    char pad3A[2];
    f32 f3C;        /* 0x3C */
    char pad40[2];
    s16 h42;        /* 0x42 */
    f32 f44;        /* 0x44 */
    char pad48[3];
    u8 b4B;         /* 0x4B */
    char pad4C[0x14];
} Sub;

typedef struct Obj {
    char pad0[0xD];
    u8 b0D;         /* 0x0D */
    char padE[2];
    char *w10;      /* 0x10 */
    u8 b14;         /* 0x14 */
    u8 b15;         /* 0x15 */
    char pad16[2];
    u16 h18;        /* 0x18 */
    char pad1A[2];
    u8 b1C;         /* 0x1C */
    u8 b1D;         /* 0x1D */
    u8 b1E;         /* 0x1E */
    char pad1F[7];
    u8 b26;         /* 0x26 */
    char pad27[0xD];
    s32 w34;        /* 0x34 */
    s32 w38;        /* 0x38 */
    char pad3C[4];
    Vec pos;        /* 0x40 */
    char pad50[0x28];
    PMF pm;         /* 0x78 */
    char *w84;      /* 0x84 */
    char pad88;
    u8 b89;         /* 0x89 */
    u8 b8A;         /* 0x8A */
    char pad8B[0x37];
    s16 hC2;        /* 0xC2 */
    char padC4[0x1C];
    Sub sub;        /* 0xE0 */
} Obj;

#define U8(p, k) (*(u8 *)((char *)(p) + (k)))
#define U16(p, k) (*(u16 *)((char *)(p) + (k)))
#define S16(p, k) (*(s16 *)((char *)(p) + (k)))
#define S32(p, k) (*(s32 *)((char *)(p) + (k)))
#define F32(p, k) (*(f32 *)((char *)(p) + (k)))
#define PTR(p, k) (*(char **)((char *)(p) + (k)))

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 D_09C080F0_game_task[];
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void func_09B671B8_game_task(Obj *);
extern s32 func_09B67638_game_task(Obj *, s32);
extern void func_09B674C0_game_task(Obj *, UnkObj_A *, s32, char *);

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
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

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

extern char D_09C08738_game_task[];

static inline void dist3(Vec *a, Vec *b, f32 *pr) {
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

    dist3(a, b, &r);
    return r;
}

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

void func_09B92348_game_task(Obj *o) {
    Vec d;
    Sub *s = &o->sub;
    f32 x;
    f32 z;
    f32 px;
    f32 pz;

    if (s->b4B == 0 && o->b8A == 3) {
        ((C *)o)->v28();
        return;
    }
    func_09B674C0_game_task(o, (UnkObj_A *)o->w10, 1, D_09C08738_game_task);
    o->b1C = 0;
    s->b39 = 1;
    s->f3C = vec_dist(&o->pos, (Vec *)(o->w10 + 0x200));
    z = F32(o->w10, 0x208);
    pz = o->pos.z;
    x = F32(o->w10, 0x200);
    px = o->pos.x;
    d.x = px - x;
    d.y = 0.0f;
    d.z = pz - z;
    d.w = 0.0f;
    s->h32 = (u16)(s32)(0.5f + 65536.0f * vec_yaw(&d) / 6.2831855f) + 0x4000;
    s->h42 = (s32)(s->f3C / 30.0f);
    s->f44 = abs_vfpu(o->pos.y - (F32(o->w10, 0x204) + s->f0 - 30.0f)) / (f32)s->h42;
    ((C *)o)->v24();
    set_pm(o, (PMF)&C::v24);
}

}
