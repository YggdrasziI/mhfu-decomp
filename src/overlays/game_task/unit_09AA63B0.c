#include "unk_result.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09AA63B0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA63B0_game_task.
 */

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
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}


static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

typedef struct Obj {
    char pad0[0x1E6];
    u16 f1E6;
    char pad1E8[0x200 - 0x1E8];
    f32 f200;
    f32 f204;
    f32 f208;
    char pad20C[0x320 - 0x20C];
    u16 f320;
    char pad322[0x48C - 0x322];
    u32 f48C;
    char pad490[0x614 - 0x490];
    u32 f614;
    char pad618[0x650 - 0x618];
    Vec f650;
    char pad660[0x111C - 0x660];
    u32 f111C;
} Obj;

typedef struct Buf {
    Vec pos;
    char rest[0x2C];
} Buf;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk089CBBEC *D_089CBBEC;
extern f32 D_09BB77D0_game_task[];

extern u16 func_09AA6A18_game_task(Obj *, Vec *, u8 *, u8 *);
extern s32 func_09AA6B88_game_task(Obj *);
extern s32 func_09AA6C70_game_task(Obj *);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_088D64E0(Obj *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_0886C914(Unk08A62C7C *, Obj *);
extern s32 func_08872F0C(Unk08A62C7C *);
extern s32 func_088966C0(Unk089CBBEC *, u16);
extern s32 func_08874AB0(Unk08A62CB4 *);

static inline void mtx_rot(Mtx *m, Vec *r) {
    mtx_identity(m);
    mtx_euler(m, r->x, r->y, r->z);
}

static inline f32 ang_rad(s32 a) {
    return 9.58738e-5f * (f32)(a & 0xFFFF);
}

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

void func_09AA63B0_game_task(Obj *p, s32 a1) {
    u16 k;
    u8 hb[4];
    Vec buf;
    Mtx m;
    IVec ang;
    Vec out;
    Vec a;
    Vec r;
    Vec d;

    k = func_09AA6A18_game_task(p, &buf, &hb[0], &hb[3]);
    switch (k) {
    default:
        if (k == 0x16) {
            break;
        }
        if ((u8)func_09AA6B88_game_task(p)) {
            func_09A67778_game_task(p, 0, 0x5B, 0);
        } else if ((u8)func_09AA6C70_game_task(p)) {
            func_09A67778_game_task(p, 0, 0x73, 0);
        }
        break;
    case 0x18:
        if ((s32)((p->f614 & 1) != 0) == 0) {
            func_09A67778_game_task(p, 0, 0x57, 0);
        }
        break;
    case 0x19:
        if (!(p->f48C & 0x100)) {
            p->f320 = *(u16 *)&hb[0];
            if (a1 == 0) {
                func_09A67778_game_task(p, 0, 0x5C, 0);
            } else {
                func_09A67778_game_task(p, 0, 0x79, 0);
            }
        }
        break;
    case 0x1E:
        vec_copy(&buf, &p->f650);
        ang.x = 0;
        ang.y = *(u16 *)&hb[0];
        ang.z = 0;
        r.x = ang_rad(ang.x);
        r.y = ang_rad(ang.y);
        r.z = ang_rad(ang.z);
        r.w = 0.0f;
        mtx_rot(&m, &r);
        vec_set(&a, 120.0f * D_09BB77D0_game_task[p->f1E6], 0.0f, 0.0f, 0.0f);
        vec_xform(&m, &a, &out);
        p->f650.x += out.x;
        p->f650.y += out.y;
        p->f650.z += out.z;
        p->f320 = *(u16 *)&hb[0];
        func_088D64E0(p, 0x14);
        func_09A67778_game_task(p, 0, 0x33, 0);
        break;
    case 0x23:
        if (D_089CC438->unk418 == 0) {
            d.x = p->f200 - buf.x;
            d.y = 0.0f;
            d.z = p->f208 - buf.z;
            d.w = 0.0f;
            p->f320 = (u16)(s32)(0.5f + 65536.0f * vec_yaw(&d) / 6.2831855f) - 0x4000;
            func_09A67778_game_task(p, 0, 0x56, 0);
        }
        break;
    case 0x21:
        if ((u8)func_0884FA5C(D_089CC438, 0) == 1) {
            return;
        }
        if ((s32)((p->f614 & 1) != 0) != 0) {
            return;
        }
        if ((u8)func_0886C914(D_08A62C7C, p) == 1) {
            func_09A67778_game_task(p, 0, 0x7B, 0);
            p->f111C |= 0x80;
            if ((u8)func_08872F0C(D_08A62C7C) == 1 && (u8)func_088966C0(D_089CBBEC, 0xF) == 1) {
                return;
            }
        }
        if (func_08874AB0(D_08A62CB4) != 0) {
            func_09A67778_game_task(p, 0, 0x7B, 0);
            p->f111C |= 0x40;
        }
        break;
    }
}

