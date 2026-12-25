/* unit_09AF5EA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF5EA0_lobby_task.
 */
#include "unk_model.h"
#include "unk_camera.h"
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
    s16 h60;
    u16 h62;
    char pad64[0xC];
    Vec base;           /* 0x70 */
    Vec v80;
    Vec v90;
    Vec vA0;
    Vec vB0;
    char *keys;         /* 0xC0 */
    char *keysCol;      /* 0xC4 */
} Obj;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern void func_08862354(Mtx *, char *);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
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

static inline void rot_z4(Mtx *m, float ang) {
    float *pa = &ang;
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

static inline void mtx_rot_z(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_z4(m, a);
}

void func_09AF5EA0_lobby_task(Obj *o) {
    Col col;
    Mtx m;
    Mtx m2;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    mtx_scale(&m, o->vB0.x, o->vB0.y, o->vB0.z);
    mtx_rot_z(&m2, o->vA0.z);
    mul33(&m, &m2, &m);
    mtx_set_trans(&m, o->pos.x, o->pos.y, o->pos.z);
    if (o->kind != 0) {
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
    }
    func_08862354(&m, o->mdl + 0x10);
    if (o->keysCol != 0) {
        func_088522CC(D_089CC438, o->keysCol, o->timer, &col);
        func_08862BB8((UnkObj_A_50 *)o->mdl, o->h60, col.c.a);
        func_088629DC((UnkObj_A_50 *)o->mdl, o->h60, col.c.r, col.c.g, col.c.b);
    } else {
        func_08862BB8((UnkObj_A_50 *)o->mdl, o->h60, 0xFF);
        func_088629DC((UnkObj_A_50 *)o->mdl, o->h60, 0xFF, 0xFF, 0xFF);
    }
    if (o->kind != 4) {
        func_08862D34((UnkObj_A_50 *)o->mdl, o->h60, 2);
    } else {
        func_08862D34((UnkObj_A_50 *)o->mdl, o->h60, 1);
    }
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->anim, (u8)o->h60);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
