#include "unk_monsters.h"
#include "unk_files.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D4FB08: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4FB08_em75.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Sub {
    char pad0;
    u8 alpha;       /* 0x01 */
    char pad2[6];
    f32 v;          /* 0x08 */
    f32 scale;      /* 0x0C */
    f32 scl[3];     /* 0x10 */
    char pad1C[0x28];
    f32 ry;         /* 0x44 */
    f32 rz;         /* 0x48 */
} Sub;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x10];
    Sub sub;        /* 0xF0 */
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    s32 idx;        /* 0x10 */
    char pad14[0xC];
    f32 pos[3];     /* 0x20 */
} Obj2;

extern u32 *D_089CC000;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09C121B0 *D_09C121B0;
extern Unk09D19760 *D_09D19760;

extern s32 func_088DE060(Unk09A4F0D0 *, u8);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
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

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void set_rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void mtx_rot_y(Mtx *m, f32 ang) {
    Mtx t;

    mtx_identity(&t);
    rot_y(&t, ang);
    mul33(m, &t, m);
}

static inline void mtx_rot_z(Mtx *m, f32 ang) {
    Mtx t;

    mtx_identity(&t);
    rot_z(&t, ang);
    mul33(m, &t, m);
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g, u8 i) {
    return &g->unk194A0[i];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g, u8 i) {
    return &g->unk19A20[i];
}

void func_09D4FB08_em75(Obj *o, Obj2 *arg1) {
    Mtx m;
    Mtx r;
    char *e;
    char *mdl;
    char *tex;
    u32 *dl;
    s8 idx;
    f32 t;

    e = get_entry(D_09C121B0, o->base.unk15);
    idx = func_088DE060(D_09A4F0D0, *(u8 *)(e + 0x1E8));
    mdl = (char *)get_a(D_09D19760, idx);
    tex = (char *)get_b(D_09D19760, idx);
    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    switch (o->base.unkD) {
    case 1: {
        Sub *sub = &o->sub;

        mtx_scale(&m, sub->scl[0], sub->scl[1], sub->scl[2]);
        set_rot_x(&r, -0.08726647f);
        mtx_rot_z(&r, 0.08726647f * (f32)*(s16 *)&o->base.unkC2);
        mul33(&r, &r, func_08865F68((UnkObj_A *)e, 0x1F));
        mul33(&m, &m, &r);
        v3_set(&m.m[12], o->base.unk50[0], o->base.unk50[1], o->base.unk50[2]);
        func_08862354(&m, mdl + 0x10);
        *D_089CC000 = 0xE7000001;
        dl = D_089CC000;
        D_089CC000 = dl + 1;
        dl[1] = (*(u32 *)&sub->v >> 8) | 0x4B000000;
        D_089CC000++;
        func_088629DC((UnkObj_A_50 *)mdl, 0, 0xFF, 0xFF, 0xFF);
        func_08862BB8((UnkObj_A_50 *)mdl, 0, 0xFF);
        func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, 0);
        *D_089CC000 = 0x4B000000;
        dl = D_089CC000;
        D_089CC000 = dl + 1;
        dl[1] = 0xE7000000;
        D_089CC000++;
        break;
    }
    case 2:
    case 3: {
        Sub *sub = &o->sub;

        switch (arg1->idx) {
        case 0:
            mtx_scale(&m, sub->scale, sub->scale, sub->scale);
            mtx_rot_y(&m, sub->ry);
            mtx_rot_z(&m, sub->rz);
            v3_set(&m.m[12], o->base.unk40[0], o->base.unk40[1], o->base.unk40[2]);
            func_08862354(&m, mdl + 0x10);
            func_088629DC((UnkObj_A_50 *)mdl, 3, 0xFF, 0xFF, 0xFF);
            func_08862BB8((UnkObj_A_50 *)mdl, 3, sub->alpha);
            func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, 3);
            break;
        case 1:
            mdl = (char *)&D_09D19760->unk19040[0];
            tex = (char *)&D_09D19760->unk19460[0];
            t = 5.5f * sub->scale;
            mtx_scale(&m, t, t, t);
            v3_set(&m.m[12], arg1->pos[0], arg1->pos[1], arg1->pos[2]);
            func_08862354(&m, mdl + 0x10);
            func_088629DC((UnkObj_A_50 *)mdl, 0x32, 0xFF, 0xFF, 0xFF);
            t = (o->base.unk40[1] - arg1->pos[1]) / 8000.0f;
            if (t > 0.9f) {
                t = 0.9f;
            }
            func_08862BB8((UnkObj_A_50 *)mdl, 0x32, 0xFF - (u8)(255.0f * t));
            func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, 0x32);
            break;
        }
        break;
    }
    }
}
