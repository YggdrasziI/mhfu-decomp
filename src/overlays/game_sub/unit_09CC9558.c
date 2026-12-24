/* unit_09CC9558: 0x09CC9558-0x09CC9A68, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC9558_game_sub.
 */
#include "unk_main.h"
#include "unk_camera.h"

/* func_09CC9558_game_sub (game_sub.ovl, ULES01213)
 *
 * Three-state update (u16 state at +0x38, s16 timer at +0x3A). State 0:
 * when the timer runs out, picks a point in front of the camera (camera
 * matrix at D_089CBBE4 + 0xC80, position at + 0xCB0) at a random angle
 * and distance, and if it is within range of one of the part's entries,
 * stores it at +0x40/+0x50 and goes to state 1; else rearms the timer.
 * State 1: the point at +0x50 drops from 1000 above +0x40 over 30 frames.
 * State 2: holds the point for 60 frames, then back to state 0.
 * Field names are hypotheses. Optimized for speed.
 * Matching notes: the camera pointer is read once into a local before the
 * input vector is set; the yaw angle is a function-level local (stack
 * slot order); the distance helper writes through an out pointer; the
 * radians to u16 conversion is an inline helper (float register order).
 * atan2 helper copied from unit_09CC7408.
 */

#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

typedef struct Ent {
    Vec pos;
    f32 r;
    char pad14[0xC];
} Ent;

typedef struct Part {
    char pad0[4];
    u16 n;
    char pad6[2];
    Ent *ents;
} Part;

typedef struct Obj {
    char pad0[0x34];
    Part *part;
    u16 state;
    s16 timer;
    char pad3C[4];
    Vec v40;
    Vec v50;
} Obj;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void to_world(Vec *src, Vec *dst, char *mtx) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        lv.q C230, 0x30(mtx)
        vcst.s S003, 0
        vtfm3.t C000, E200, C100
        vadd.t C000, C000, C230
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(float *pa, Vec *v) {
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

static inline void vec_dist2(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        sv.s S010, 0(pr)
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

static inline f32 deg_to_rad(f32 d) { return 6.2831855f * (d / 360.0f); }

static inline u16 rad_to_u16(f32 r) { return (s32)(0.5f + 65536.0f * r / 6.2831855f); }

void func_09CC9558_game_sub(Obj *o) {
    f32 ang;
    f32 d;
    Vec p;
    Vec c;
    Vec in;
    Vec out;
    u32 a;
    Unk089CBBE4 *cam;
    Ent *e;
    s32 i;

    switch (o->state) {
    case 0:
        if (--o->timer > 0) {
            return;
        }
        cam = D_089CBBE4;
        in.y = 0.0f;
        in.x = 0.0f;
        in.w = 1.0f;
        in.z = 1.0f;
        to_world(&in, &out, (char *)cam->unkC80);
        a = rad_to_u16(atan2_vfpu(-(out.z - cam->unkC80[14]), out.x - cam->unkC80[12]));
        a = (u16)(a + 0x4000);
        a = (u16)(a + (u16)((func_088900C4(D_08A631A0, 1) & 0x3FFF) - 0x1FFF));
        p.x = 0.0f;
        p.y = 0.0f;
        p.z = (f32)(-450 - (func_088900C4(D_08A631A0, 1) & 0x3FF));
        p.w = 0.0f;
        ang = deg_to_rad(360.0f * a / 65536.0f);
        rot_yp(&ang, &p);
        c.x = D_089CBBE4->unkC80[12];
        c.y = D_089CBBE4->unkC80[13];
        c.z = D_089CBBE4->unkC80[14];
        p.x += c.x;
        p.z += c.z;
        e = o->part->ents;
        for (i = 0; i < o->part->n; i++, e++) {
            vec_dist2(&p, &e->pos, &d);
            if (d < e->r) {
                vec_copy(&p, &o->v50);
                vec_copy(&p, &o->v40);
                o->timer = 0;
                o->state++;
            }
        }
        if (o->state == 0) {
            o->timer = func_088900C4(D_08A631A0, 1) & 0xF;
        }
        break;
    case 1:
        if (++o->timer >= 30) {
            o->timer = 0;
            o->state++;
        }
        o->v50.x = o->v40.x;
        o->v50.y = 1000.0f + o->v40.y - 33.333332f * (f32)o->timer;
        o->v50.z = o->v40.z;
        break;
    case 2:
        if (++o->timer >= 60) {
            o->state = 0;
            o->timer = func_088900C4(D_08A631A0, 1) & 0x3F;
        } else {
            vec_copy(&o->v40, &o->v50);
        }
        break;
    }
}
