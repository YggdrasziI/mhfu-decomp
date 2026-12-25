#include "unk_player.h"
#pragma optimize_for_size off

/* unit_09D63B98: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63B98_stage210.
 */
/* func_09D63B98_stage210: state machine of a stage object; watches the
 * first four entities of a group (distance and heading test), then steps
 * its own state. Structure and member names are hypotheses read from
 * the code. Owns the jump table at 0x09D64E80 (6 words).
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Self {
    char pad0[0x34];
    u8 phase;     /* 0x34 */
    u8 mode;      /* 0x35 */
    u8 cx;        /* 0x36 */
    u8 cz;        /* 0x37 */
    u16 ang;      /* 0x38 */
    u16 timer;    /* 0x3A */
    f32 speed;    /* 0x3C */
    f32 x;        /* 0x40 */
    f32 y;        /* 0x44 */
    f32 z;        /* 0x48 */
} Self;

typedef struct Ent {
    char pad0[4];
    u32 flags;    /* 0x4 */
    char pad8[0x1F8];
    f32 x;        /* 0x200 */
    f32 y;        /* 0x204 */
    f32 z;        /* 0x208 */
} Ent;

extern Unk09A4F0C4 *D_09A4F0C4;
extern "C" Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern "C" void func_09D64280_stage210(Self *);
extern "C" s32 func_09D64300_stage210(Self *);
extern "C" void func_09D645E8_stage210(Self *, f32);
extern "C" void func_09D64830_stage210(Self *, u8);
extern "C" void func_09D64860_stage210(Self *);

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

extern "C" void func_09D63B98_stage210(Self *s) {
    s32 i;
    Ent *e;
    f32 dx, dz, d;
    u16 a;
    u16 diff;

    if (s->mode != 4 && s->mode != 5) {
        for (i = 0; i < 4; i++) {
            e = (Ent *)func_088DCEBC(D_09A4F0C4, i);
            if (e == 0) {
                continue;
            }
            if ((bool)(e->flags & 1) != 0) {
                dx = e->x - s->x;
                dz = e->z - s->z;
                d = sqrt_vfpu(dx * dx + dz * dz);
                if (d < 200.0f) {
                    if (dx != 0.0f || dz != 0.0f) {
                        f32 ny = dx / d;
                        f32 nx = dz / d;
                        a = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(ny, nx) / 6.2831855f);
                    } else {
                        a = 0;
                    }
                    diff = a - s->ang;
                    if (diff >= 0x9555 || diff < 0x6AAC) {
                        if (s->phase == 0) {
                            s->phase++;
                        }
                        s->timer = 6;
                        s->speed = -50.0f;
                        s->mode = 4;
                    }
                }
            }
        }
    }

    switch (s->phase) {
    case 0:
        if (abs_vfpu(s->x - (5100.0f + 500.0f * (f32)(u32)s->cx)) < 300.0f &&
            abs_vfpu(s->z - (5000.0f + 500.0f * (f32)(u32)s->cz)) < 300.0f) {
            func_09D64280_stage210(s);
        } else {
            s->mode = func_09D64300_stage210(s);
        }
        s->phase++;
    case 1:
        switch (s->mode) {
        case 0:
            func_09D645E8_stage210(s, 0.75f);
            break;
        case 1:
            func_09D645E8_stage210(s, 0.75f);
            func_09D64830_stage210(s, 0);
            break;
        case 2:
            func_09D645E8_stage210(s, 0.75f);
            func_09D64830_stage210(s, 1);
            break;
        case 3:
            break;
        case 4:
            func_09D645E8_stage210(s, s->speed);
            s->speed += 2.0f;
            break;
        case 5:
            func_09D645E8_stage210(s, s->speed);
            s->speed += 2.0f;
            break;
        }
        s->timer--;
        if (s->timer <= 0) {
            if (s->mode == 4) {
                s->y = 4.0f;
                s->mode = 5;
                s->timer = 15;
            } else if (s->mode == 5) {
                if (s->x > 7400.0f || s->x < 4600.0f || s->z > 9500.0f || s->z < 4500.0f) {
                    s->phase++;
                    s->timer = 0;
                } else {
                    s->phase--;
                }
            } else {
                s->phase--;
            }
        }
        break;
    case 2:
        s->timer -= 0x222;
        func_09D645E8_stage210(s, -60.0f);
        if (s->y <= -80.0f) {
            s->phase++;
            s->timer = 300;
            s->x = 0.0f;
            s->z = 0.0f;
        }
        break;
    case 3:
        s->timer--;
        if (s->timer <= 0) {
            func_09D64860_stage210(s);
        }
        break;
    case 4:
        s->timer += 0x222;
        s->speed -= 1.0f;
        func_09D645E8_stage210(s, s->speed);
        if (s->timer >= 0xFE00) {
            s->y = 4.0f;
            s->phase = 1;
            s->timer = 0;
        }
        break;
    }
}
