/* unit_09CBA570: 0x09CBA570-0x09CBA9E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBA570_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

/* func_09CBA570_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model: starts from the matrix at D_089CBBE4 + 0xCC0 (flag bit 0
 * of the parameter block at +0x34) or identity, multiplies it by a scale
 * matrix (+0x30 of the block), applies rotations x/y/z (+0x20/+0x24/+0x28)
 * when they are not near zero, sets the translation (+0x10), then writes
 * the GE texture offsets from the frame counters +0x38/+0x3A and draws.
 * Names and structures are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Prm {
    u32 flags;          /* 0x00 */
    char pad4[0xC];
    f32 pos[3];         /* 0x10 */
    char pad1C[4];
    f32 rot[3];         /* 0x20 */
    char pad2C[4];
    f32 scale[3];       /* 0x30 */
    char pad3C[4];
    s16 nu;             /* 0x40 */
    s16 nv;             /* 0x42 */
    u8 mode;            /* 0x44 */
} Prm;

typedef struct Obj {
    Unk089BE1D0 base;
    Prm *prm;           /* 0x34 */
    u16 u;              /* 0x38 */
    u16 v;              /* 0x3A */
} Obj;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(char *, s32, char *, s32);

static inline void mtx_copy(Mtx *dst, Mtx *src) {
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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void mtx_mul(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C130, 0x30(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        lv.q C230, 0x30(b)
        vmmul.q E000, E100, E200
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
static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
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
static inline void rot_zxy(Mtx *m, f32 x, f32 y, f32 z) {
    rot_z(m, z);
    rot_x(m, x);
    rot_y(m, y);
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

void func_09CBA570_game_sub(Obj *o) {
    f32 fu;
    f32 fv;
    Mtx m;
    Mtx s;
    s32 *dl;

    *D_089CC000 = 0xE7000001;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF0006;
    D_089CC000++;
    if (o->prm->flags & 1) {
        mtx_copy(&m, (Mtx *)D_089CBBE4->unkCC0);
    } else {
        mtx_identity(&m);
    }
    mtx_scale(&s, o->prm->scale[0], o->prm->scale[1], o->prm->scale[2]);
    mtx_mul(&m, &m, &s);
    if (o->prm->rot[0] < -0.001f || o->prm->rot[0] > 0.001f) {
        rot_x(&m, o->prm->rot[0]);
    }
    if (o->prm->rot[1] < -0.001f || o->prm->rot[1] > 0.001f) {
        rot_y(&m, o->prm->rot[1]);
    }
    if (o->prm->rot[2] < -0.001f || o->prm->rot[2] > 0.001f) {
        rot_z(&m, o->prm->rot[2]);
    }
    v3_set(&m.m[12], o->prm->pos[0], o->prm->pos[1], o->prm->pos[2]);
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    if (o->prm->nu != 0) {
        fu = 1.0f / (f32)o->prm->nu * (f32)(u32)o->u;
        *D_089CC000 = (*(u32 *)&fu >> 8) | 0x4A000000;
        D_089CC000++;
    }
    if (o->prm->nv != 0) {
        fv = 1.0f / (f32)o->prm->nv * (f32)(u32)o->v;
        *D_089CC000 = (*(u32 *)&fv >> 8) | 0x4B000000;
        D_089CC000++;
    }
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), o->prm->mode);
    *D_089CC000 = 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE7000000;
    D_089CC000++;
}
