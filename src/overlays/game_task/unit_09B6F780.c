/* unit_09B6F780: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6F780_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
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

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct V2 {
    f32 x, y;
} V2;

typedef struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    s16 h4;
    s16 h6;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    char pad18[0xC];
} Ent;

typedef struct Sub {
    u8 b0, b1, b2, b3;
    char pad4[0xC];
    Vec v10;
    f32 f20;
    char pad24[2];
    u8 b26;
    u8 b27;
    char pad28[8];
    char *w30;
    u8 b34;
    char pad35;
    u16 h36;
    u8 b38;
    u8 b39;
} Sub;

typedef struct Obj {
    char pad0[0xD];
    u8 kind;
    char padE[2];
    char *owner;
    u8 b14;
    char pad15[9];
    u8 b1E;
    char pad1F[7];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[4];
    Vec pos;
    Vec old;
    char pad60[0x29];
    u8 b89;
    u8 b8A;
    char pad8B[5];
    s32 ang[4];
    Vec vA0;
    Vec vB0;
    char padC0[2];
    u16 hC2;
    s16 hC4;
    char padC6[0xA];
    u16 hD0;
    char padD2[0x1E];
    Sub sub;
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern f32 D_0897945C;
extern V2 D_08979460;
extern f32 D_08979474;
extern V2 D_08979478;
extern V2 D_089CC008;
extern f32 D_089CC010;
extern s32 D_09BFE370_game_task[];
extern char D_09BFE6D8_game_task[];
extern Ent D_09BFE6E0_game_task[];
extern s32 D_09BFEB88_game_task[];
extern char *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s16 func_088DA398(UnkObj_A *, u8);
extern s32 func_09B67638_game_task(Obj *, s32);
extern void func_09B674C0_game_task(Obj *, UnkObj_A *, s32, char *);
extern void func_09B6D350_game_task(Vec *, char *, s32 *, s16);
extern void func_09B70070_game_task(Obj *);
extern void func_09B70118_game_task(Obj *);
extern void func_09B703C8_game_task(Obj *);
extern void func_09B70AF8_game_task(Obj *);
extern f32 func_09B72608_game_task(Obj *, u16, u16);
extern void func_09B726A0_game_task(Obj *, s16);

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

static inline f32 sqrt_vfpu(f32 x) {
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define TO_ANG(r) ((u16)(s32)(0.5f + 65536.0f * (r) / 6.2831855f))

void func_09B6F780_game_task(Obj *o) {
    char *owner;
    Sub *sub;
    Ent *e;
    char *k;
    f32 base;
    f32 amp;
    f32 amp2;
    s16 s;

    sub = &o->sub;
    e = &D_09BFE6E0_game_task[o->kind];
    owner = o->owner;
    o->hC2 = 0;
    func_09B67638_game_task(o, D_09BFEB88_game_task[o->kind]);
    func_09B674C0_game_task(o, (UnkObj_A *)o->owner, o->kind + 1, D_09BFE6D8_game_task);
    sub->b38 = 0;
    if (o->kind != 0x20) {
        func_09B70070_game_task(o);
        func_09B70118_game_task(o);
        s = func_088DA398((UnkObj_A *)owner, 8);
        if (s < 0) {
            if (o->hD0 % 100 < -s) {
                sub->b38 = 2;
            }
        } else if (o->hD0 % 100 < s) {
            sub->b38 = 1;
        }
        func_09B703C8_game_task(o);
        k = sub->w30;
        base = *(f32 *)(k + 4);
        amp = *(f32 *)(k + 8);
        amp2 = *(f32 *)(k + 0xC);
        if (sub->h36 & 0x10) {
            amp2 *= 2.0f;
        }
        if (sub->b34 & 0x10) {
            base += D_089CC008.x;
            amp += D_089CC008.y;
            amp2 += D_089CC010;
        }
        if (sub->b34 & 0x20) {
            if (sub->b39 == 0) {
                base += D_08979474;
                amp += D_08979478.x;
                amp2 += D_08979478.y;
            } else {
                base += D_0897945C;
                amp += D_08979460.x;
                amp2 += D_08979460.y;
            }
        }
        base *= e->f8;
        amp *= e->fC;
        amp2 *= e->f14;
        if (sub->h36 & 0x20) {
            amp2 *= 0.5f;
        }
    } else {
        base = e->f8;
        amp = e->fC;
        amp2 = e->f14;
    }
    sub->f20 = (f32)(u32)o->b1E;
    o->w34 = D_09BFE370_game_task[o->b26];
    o->w38 = 0;
    o->b89 = 0;
    o->b8A = 0;
    sub->b0 = 0;
    sub->b1 = 0;
    sub->b2 = 0;
    sub->b3 = 0;
    o->vB0.x = 0.0f;
    o->vB0.z = 0.0f;
    switch (e->b0) {
    case 4:
    case 0:
    case 1:
    default:
        if (e->b1 == 0x62) {
            sub->b0 = 1;
            o->ang[2] = func_088900C4(D_08A631A0, 1);
            if (e->b0 == 4) {
                o->b14 = 0;
            }
        }
        func_09B6D350_game_task(&o->pos, o->owner, o->ang, o->hC4);
        o->vA0.x = 0.0f;
        o->vA0.y = 0.0f;
        o->vA0.z = base + amp * func_09B72608_game_task(o, o->hD0, 0x10);
        vec_rot_x(&o->vA0, ANG(o->ang[0]));
        vec_rot_y(&o->vA0, ANG(o->ang[1]));
        o->vB0.y = -(e->f10 + amp2 * func_09B72608_game_task(o, o->hD0 >> 1, 0xF));
        break;
    case 2:
        func_08865F68((UnkObj_A *)owner, o->hC4);
        o->vA0.x = base + amp * func_09B72608_game_task(o, o->hD0 >> 2, 0xE);
        if ((o->hD0 >> 3) & 1) {
            o->vA0.x = -o->vA0.x;
        }
        o->vA0.y = 2.0f * (base + amp * func_09B72608_game_task(o, o->hD0 >> 4, 0xC));
        o->vA0.z = base + amp * func_09B72608_game_task(o, o->hD0 >> 5, 0xB);
        if ((o->hD0 >> 6) & 1) {
            o->vA0.z = -o->vA0.z;
        }
        o->ang[0] = TO_ANG(atan2_vfpu(o->vA0.y, sqrt_vfpu(o->vA0.x * o->vA0.x + o->vA0.z * o->vA0.z)));
        o->ang[1] = TO_ANG(atan2_vfpu(o->vA0.x, o->vA0.z)) + 0x7FFF + 1;
        o->vB0.y = -(e->f10 + amp2 * func_09B72608_game_task(o, o->hD0 >> 7, 9));
        break;
    }
    vec_copy(&o->pos, &o->old);
    vec_copy(&o->pos, &sub->v10);
    func_09B726A0_game_task(o, 1);
    if (e->b3 == 0xFF) {
        sub->b26 = 2;
    } else {
        sub->b26 = 0;
    }
    sub->b27 = 0;
    if (e->h4 != -1) {
        func_09B70AF8_game_task(o);
    }
}
