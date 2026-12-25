/* unit_09AFCBC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFCBC0_lobby_task.
 * Names are hypotheses read from the code.
 */
#include "unk_model.h"
#pragma optimize_for_size off
typedef signed char s8;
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

typedef struct Obj {
    char *vtbl;         /* 0x00 */
    s32 flags;          /* 0x04 */
    s32 w08;            /* 0x08 */
    s32 w0C;            /* 0x0C */
    char pad10[0xC];
    char pm[0xC];       /* 0x1C */
    char pad28[4];
    char *mdl;          /* 0x2C */
    char *w30;          /* 0x30 */
    char *owner;        /* 0x34 */
    u8 kind;            /* 0x38 */
    char pad39;
    s16 part;           /* 0x3A */
    u16 frame;          /* 0x3C */
    s16 h3E;            /* 0x3E */
    u16 h40;            /* 0x40 */
    u16 h42;            /* 0x42 */
    u16 h44;            /* 0x44 */
    u16 h46;            /* 0x46 */
    u8 b48;             /* 0x48 */
    char pad49[7];
    Vec pos;            /* 0x50 */
    Vec v60;            /* 0x60 */
    Vec ang;            /* 0x70 */
    s32 w80[4];         /* 0x80 */
} Obj;

extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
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

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void mtx_set_trans(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

void func_09AFCBC0_lobby_task(Obj *o) {
    Mtx m;

    mtx_identity(&m);
    rot_xyz(&m, o->ang.x, o->ang.y, o->ang.z);
    mtx_set_trans(&m, o->pos.x, o->pos.y, o->pos.z);
    func_08862354(&m, o->mdl + 0x10);
    func_08862BB8((UnkObj_A_50 *)o->mdl, o->part, 0xFF);
    func_08862800((UnkObj_A_50 *)o->mdl, o->part, 0xFF, 0xFF, 0xFF);
    func_088629DC((UnkObj_A_50 *)o->mdl, o->part, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->w30, (u8)o->part);
}
