/* unit_09A981D8: 0x09A981D8-0x09A98A10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A981D8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09A981D8_game_task (game_task.ovl, ULES01213)
 *
 * Places an object's matrix from an animation-frame dispatch on mode
 * 0x320-0x323 (func_08864408 frame tests), a Y rotation from the angle at
 * +0x1F4, an offset vector and an atan2 pitch (mode 0x323), then hands the
 * matrix to func_09A97F70_game_task. VFPU helpers as in unit_09C95D18 and
 * unit_09C59438 (game_sub). Field and helper names are hypotheses read
 * from the code.
 * Optimized for speed. Matching notes: the "second rotation" counter is an
 * s32 compared as (s16) for == 2; vec_sub takes (a, b, dst); the scale
 * vector is copied from two 8-byte data symbols D_09BB76F0 / D_09BB76F8
 * (one {1, 1, 1, 0} vector split by splat).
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

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern Unk09D19760 *D_09D19760;

extern u8 func_08864408(float, char *, s32);
extern void func_088D18F0(char *, float *, s32);
extern void func_08865044(char *, float *, s32, Vec *, Vec *, Vec *);
extern char *func_08865F68(UnkObj_A *, s32);
extern s32 func_08897BD8(Vec *, Vec *, Vec *);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_09A97F70_game_task(char *, Mtx *, u8, s16);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_copy(Mtx *dst, char *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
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

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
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

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

typedef struct Obj {
    char pad0[0x80];
    char anim[0x174];
    s32 rot;
    char pad1F8[8];
    f32 x;
    char pad204[4];
    f32 z;
    char pad20C[0xC0];
    f32 y;
} Obj;

typedef struct F2 {
    f32 a, b;
} F2;

typedef struct Scale {
    F2 lo;
    F2 hi;
} __attribute__((aligned(16))) Scale;

extern F2 D_09BB76F0_game_task;
extern F2 D_09BB76F8_game_task;

void func_09A981D8_game_task(Obj *o, u16 mode) {
    Mtx m;
    Vec r;
    Vec v;
    Vec a;
    Vec b;
    Scale sc;

    s32 n;
    s32 flag;
    char *p;

    n = 1;
    switch (mode) {
    case 0x320:
        if (!func_08864408(26.0f, o->anim, 0)) {
            return;
        }
        flag = 0;
        break;
    case 0x321:
        if (func_08864408(106.0f, o->anim, 0)) {
            return;
        }
        if (func_08864408(96.0f, o->anim, 0)) {
            n = 0;
        }
        flag = 1;
        break;
    case 0x322:
        if (func_08864408(100.0f, o->anim, 0)) {
            return;
        }
        if (func_08864408(70.0f, o->anim, 0)) {
            n = 2;
        }
        flag = 1;
        break;
    default:
        flag = 0;
        break;
    }
    p = D_09D19760->unk19040[0];
    if (n != 0) {
        f32 z = o->z;
        f32 y = o->y;
        f32 x = o->x;
        mtx_identity(&m);
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
        rot_y(&m, ANG(o->rot));
        func_088D18F0((char *)o, m.m, 0x45);
        if ((s16)n == 2) {
            return;
        }
    }
    if (flag != 0) {
        vec_set(&r, 1.0471976f, -0.7330383f, 0.41887906f, 0.0f);
        vec_set(&v, 37.0f, 14.0f, 37.0f, 0.0f);
        sc.lo = D_09BB76F0_game_task;
        sc.hi = D_09BB76F8_game_task;
        func_08865044((char *)o, m.m, 0xE, &v, &r, (Vec *)&sc);
    } else {
        vec_set(&v, 0.0f, 0.0f, 128.0f, 0.0f);
        vec_rot_y(&v, ANG(o->rot));
        vec_set(&a, o->x + v.x, 77.0f + o->y, o->z + v.z, 0.0f);
        vec_set(&v, -52.0f, 0.0f, 0.0f, 0.0f);
        r.y = ANG(o->rot + 0xC000);
        vec_rot_y(&v, r.y);
        func_08897BD8(&b, &a, &v);
        if (mode == 0x323) {
            vec_set(&v, 12.0f, 0.0f, 9.0f, 0.0f);
            mtx_copy(&m, func_08865F68((UnkObj_A *)o, 0xE));
            vec_xform(&m, &v, &v);
            func_08897BD8(&v, &v, (Vec *)&m.m[12]);
            vec_sub(&v, &b, &v);
            vec_rot_y(&v, -r.y);
            r.x = atan2_vfpu(v.z, v.y);
        } else {
            r.x = 0.0f;
        }
        r.z = 0.0f;
        mtx_identity(&m);
        rot_x(&m, r.x);
        rot_y(&m, r.y);
        m.m[12] = b.x;
        m.m[13] = b.y;
        m.m[14] = b.z;
        func_088629DC(p, 0x3C, 0x72, 0x71, 0x62);
        func_088D18F0((char *)o, m.m, 0x3C);
        m.m[12] = a.x;
        m.m[13] = a.y;
        m.m[14] = a.z;
    }
    func_09A97F70_game_task((char *)o, &m, 1, 0x3A);
}
