/* unit_09D4CD58: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4CD58_em75.
 */
#include "unk_files.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Col {
    u8 b0, b1, b2, b3;
} Col;

typedef union Ucol {
    s32 w;
    Col c;
} Ucol;

typedef struct Mat {
    Ucol c0;
    Ucol c4;
    s32 w8, wC;
} Mat;

typedef struct Mdl {
    char *w0;
    s32 w4;
    Mat *mat;
    s32 wC;
    char mtx[0x10];
} Mdl;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0xC];
    f32 alpha;
    char padF0[0x30];
    Vec v120;
    char pad130[0x10];
    Vec v140;
} Obj;

extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_09C34320(Unk09D19760 *unused, Ucol *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);

static inline void vec_mul(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(dst)
    }
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g, s32 i) {
    return &g->unk194A0[i];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g, s32 i) {
    return &g->unk19A20[i];
}

void func_09D4CD58_em75(Obj *o, char *a1) {
    Ucol col;
    Mtx m;
    Mtx m2;
    Vec scale;
    Mdl *mdl;
    char *tex;
    Mat *mat;
    u8 *idx;
    s32 c0;
    s32 c4;
    s8 r;

    switch (o->base.unkD) {
    case 1:
        mdl = (Mdl *)((char *)&D_09D19760->unk19040[0]);
        tex = (char *)&D_09D19760->unk19460[0];
        idx = func_08862768((UnkObj_A_50_0 *)mdl->w0, 0x29, 0);
        func_09C34320(D_09D19760, &col);
        mat = &mdl->mat[*idx];
        c0 = mat->c0.w;
        c4 = mat->c4.w;
        mat->c0.w = mat->c4.w = col.w;
        mat->c0.c.b3 = (u32)(255.0f * o->alpha);
        func_08861E9C((Vec *)(f32 *)(f32 *)o->base.unkA0, &o->v120, (V3 *)(a1 + 0x20), 6, &m);
        func_08862354(&m, mdl->mtx);
        func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, 0x29);
        mat->c0.w = c0;
        mat->c4.w = c4;
        break;
    case 3:
        r = func_088DE060(D_09A4F0D0, *(u8 *)(((char *)((char *)((void *)o->base.unk10))) + 0x1E8));
        mdl = (Mdl *)get_a(D_09D19760, (u8)r);
        tex = (char *)get_b(D_09D19760, (u8)r);
        vec_mul((Vec *)(f32 *)(f32 *)o->base.unkA0, &o->v140, &scale);
        func_08861E9C(&scale, &o->v120, (V3 *)(a1 + 0x20), 6, &m2);
        func_08862354(&m2, mdl->mtx);
        func_08862BB8((UnkObj_A_50 *)mdl, 3, (u8)(255.0f * o->alpha));
        func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, 3);
        break;
    }
}
