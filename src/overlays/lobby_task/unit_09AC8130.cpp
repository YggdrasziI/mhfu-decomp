/* unit_09AC8130: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC8130_lobby_task.
 */
#include "unk_ui.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

#define U8(p, o) (*(u8 *)((char *)(p) + (o)))
#define F32(p, o) (*(f32 *)((char *)(p) + (o)))

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Actor {
    char pad0[0x1D5];
    /* 0x1D5 */ u8 unk1D5;
    char pad1D6[0x1E];
    /* 0x1F4 */ s32 unk1F4;
    char pad1F8[0x8];
    /* 0x200 */ Vec unk200;
    char pad210[0xD8];
    /* 0x2E8 */ struct Actor *unk2E8;
    char pad2EC[0x34];
    /* 0x320 */ s16 unk320;
    char pad322[0x160];
    /* 0x482 */ u8 unk482;
    char pad483[0x5];
    /* 0x488 */ f32 unk488;
    char pad48C[0x14];
    /* 0x4A0 */ f32 unk4A0;
    /* 0x4A4 */ f32 unk4A4;
    /* 0x4A8 */ f32 unk4A8;
    /* 0x4AC */ f32 unk4AC;
    char pad4B0[0x52];
    /* 0x502 */ s16 unk502;
    /* 0x504 */ s16 unk504;
} Actor;

typedef struct Talk {
    char pad0[0x30];
    /* 0x030 */ char *unk30;
    /* 0x034 */ s32 unk34;
    /* 0x038 */ s8 unk38;
    char pad39[0x1];
    /* 0x03A */ s8 unk3A;
    char pad3B[0x1];
    /* 0x03C */ u16 unk3C;
} Talk;

struct VObj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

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

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Talk *D_09B22D70_lobby_task;
extern s32 D_09A4F0C4;
extern VObj *func_088DCEBC(s32, s32);
extern char *func_09A9F420_lobby_task(Talk *, u16);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09A9F480_lobby_task(Talk *, u16);
extern void func_09ABD108_lobby_task(Actor *, s32, s32, s32, s32);
extern void func_09ABD368_lobby_task(Actor *, s32);

static inline void draw_help(Talk *t) {
    t->unk34 = -1;
    t->unk30 = func_09A9F420_lobby_task(t, t->unk3C);
    t->unk3A = func_0883095C(D_089CBBEC, t->unk30, t->unk34, func_09A9F480_lobby_task(t, t->unk3C), t->unk38);
}

void func_09AC8130_lobby_task(Actor *self) {
    Talk *t = D_09B22D70_lobby_task;
    VObj *p;
    Vec to;

    self->unk482 = 1;
    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (self->unk1D5) {
    case 0:
        self->unk488 = 1.0f;
        self->unk1D5++;
        p->vfunc_6C(0, 0x1F, 1);
        self->unk504 = 10;
        to.x = self->unk2E8->unk200.x;
        to.y = self->unk2E8->unk200.y;
        to.z = self->unk2E8->unk200.z;
        to.w = 0.0f;
        self->unk320 = heading(&to, &self->unk200) - self->unk1F4;
        self->unk502 = self->unk320 / 10;
        func_09ABD108_lobby_task(self, 0x3EA, 2, 0, 0);
        break;
    case 1:
        if (--self->unk504 >= 0) {
            self->unk1F4 += self->unk502;
        } else {
            self->unk1D5++;
        }
        break;
    case 2:
        to.x = F32(p, 0x200);
        to.y = F32(p, 0x204);
        to.z = F32(p, 0x208);
        to.w = 0.0f;
        if (vec_dist(&self->unk200, &to) < 78.0f) {
            Vec v;

            v.x = self->unk200.x - to.x;
            v.y = self->unk200.y - to.y;
            v.z = self->unk200.z - to.z;
            v.w = 0.0f;
            vec_normalize(&v);
            v.x *= 78.0f;
            v.y *= 78.0f;
            v.z *= 78.0f;
            self->unk4A0 = F32(p, 0x200) + v.x;
            self->unk4A4 = self->unk200.y;
            self->unk4A8 = F32(p, 0x208) + v.z;
            self->unk4AC = 0.0f;
            func_09ABD368_lobby_task(self, 0x14);
            func_09ABD108_lobby_task(self, 0x3F2, 4, 0, 0);
            self->unk1D5++;
        }
        break;
    case 3:
        to.x = F32(p, 0x200);
        to.y = F32(p, 0x204);
        to.z = F32(p, 0x208);
        to.w = 0.0f;
        self->unk1F4 += (s16)(u16)(heading(&to, &self->unk200) - self->unk1F4) / 5;
        break;
    }
    if (func_0884FB38(D_089CC438, 0x1D) == 0) {
        draw_help(t);
    }
}

}
