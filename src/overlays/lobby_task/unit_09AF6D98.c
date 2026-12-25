/* unit_09AF6D98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6D98_lobby_task.
 */
#include "unk_model.h"
#include "unk_game.h"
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

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef struct Obj {
    char *vt;
    struct Obj *next;
    struct Obj *prev;
    char *ent;          /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[3];
    u8 step;            /* 0x28 */
    char pad29;
    u8 b2A;
    u8 b2B;
    char *mdl;          /* 0x2C */
    char *anim;         /* 0x30 */
    char pad34[4];
    s16 timer;          /* 0x38 */
    char pad3A[2];
    f32 f3C;
    char pad40[4];
    char *node;         /* 0x44 */
    s32 flags;          /* 0x48 */
    char pad4C[0x14];
    u16 h60;
    u16 h62;
    char pad64[0xC];
    Vec base;           /* 0x70 */
    Vec v80;
    Vec v90;
    Vec vA0;
    char *keys;         /* 0xB0 */
} Obj;

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern void func_08862354(Mtx *, char *);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08862BB8(UnkObj_A_50 *, s32, u8);
extern void func_088629DC(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_08862800(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_08862D34(UnkObj_A_50 *, s32, u8);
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

static inline void mtx_scale(Mtx *dst, f32 x, f32 y, f32 z) {
    mtx_identity(dst);
    dst->m[0] = x;
    dst->m[5] = y;
    dst->m[10] = z;
}

static inline void mtx_set_trans(Mtx *dst, f32 x, f32 y, f32 z) {
    dst->m[12] = x;
    dst->m[13] = y;
    dst->m[14] = z;
}

void func_09AF6D98_lobby_task(Obj *o) {
    Col col;
    Mtx m;

    if (o->kind != 2) {
        *D_089CC000 = 0xDBFF0006;
        D_089CC000 += 1;
    }
    mtx_scale(&m, o->vA0.x, o->vA0.y, o->vA0.z);
    rot_xyz(&m, o->v90.x, o->v90.y, o->v90.z);
    mtx_set_trans(&m, o->pos.x, o->pos.y, o->pos.z);
    func_08862354(&m, o->mdl + 0x10);
    if (o->keys != 0) {
        func_088522CC(D_089CC438, o->keys, o->timer, &col);
        func_08862BB8((UnkObj_A_50 *)o->mdl, o->h60, col.c.a);
        func_088629DC((UnkObj_A_50 *)o->mdl, o->h60, col.c.r, col.c.g, col.c.b);
    } else if (o->kind == 2) {
        func_08862BB8((UnkObj_A_50 *)o->mdl, o->h60, 0xFF);
        func_08862800((UnkObj_A_50 *)o->mdl, o->h60, (u8)o->v80.x, (u8)o->v80.y, (u8)o->v80.z);
        func_088629DC((UnkObj_A_50 *)o->mdl, o->h60, (u8)o->v80.x, (u8)o->v80.y, (u8)o->v80.z);
    } else {
        func_08862BB8((UnkObj_A_50 *)o->mdl, o->h60, 0xFF);
        func_088629DC((UnkObj_A_50 *)o->mdl, o->h60, 0xFF, 0xFF, 0xFF);
    }
    func_08862D34((UnkObj_A_50 *)o->mdl, o->h60, 1);
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->anim, (u8)o->h60);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
