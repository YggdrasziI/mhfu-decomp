/* unit_09AFBD98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFBD98_lobby_task.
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

typedef struct Def {
    u8 flags;
    s8 id;
    s16 ang;
    s16 x;
    s16 y;
    s16 z;
    s16 hA;
    f32 sx;
    f32 sy;
    f32 sz;
} Def;

typedef struct Obj {
    char pad0[0x2C];
    char *mdl;
    char *anim;
    Def *def;
    char pad38[2];
    u16 frame;
    s16 mode;
    u16 pad3E;
    Vec pos;
} Obj;

extern s32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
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

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

static inline void rot_y4(Mtx *m, f32 ang) {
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

static inline void mtx_rot_y(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_y4(m, a);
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

void func_09AFBD98_lobby_task(Obj *o) {
    f32 u;
    f32 v;
    Mtx m;
    Mtx r;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    mtx_scale(&m, o->def->sx, o->def->sy, o->def->sz);
    mtx_rot_y(&r, 6.2831855f * ((f32)o->def->ang / 360.0f));
    mul33(&m, &r, &m);
    mtx_trans(&m, o->pos.x, o->pos.y, o->pos.z);
    func_08862354(&m, o->mdl + 0x10);
    if (o->mode == 0) {
        u = 0.125f * (f32)(o->frame % 4);
        v = 0.125f * (f32)(o->frame / 4);
    } else {
        u = 0.25f * (f32)(o->frame % 4);
        v = 0.25f * (f32)(o->frame / 4);
    }
    *D_089CC000 = (*(u32 *)&u >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(u32 *)&v >> 8) | 0x4B000000;
    D_089CC000 += 1;
    func_08862D34((UnkObj_A_50 *)o->mdl, o->mode, 2);
    func_08862BB8((UnkObj_A_50 *)o->mdl, o->mode, 0xFF);
    func_088629DC((UnkObj_A_50 *)o->mdl, o->mode, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->anim, (u8)o->mode);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
