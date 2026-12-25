/* unit_09CCA5D0: 0x09CCA5D0-0x09CCA8D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA5D0_game_sub.
 * VFPU helpers as in unit_09C572D0.c and unit_09C660A0.cpp.
 */

#include "unk_nodes.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Src {
    char pad0[4];
    u8 ids[0x0C];       /* 0x04, read every 2 bytes */
    Vec pos;            /* 0x10 */
} Src;

typedef struct Obj {
    Unk089BE1D0 base;
    Src *src;           /* 0x34 */
    char pad38[0x2];
    s16 h3A;            /* 0x3A */
    u16 h3C;            /* 0x3C */
} Obj;

extern void func_0886171C(char *, s32, char *, s32);
extern void func_08862354(Mtx *, char *);
extern s32 func_08897BD8(Vec *, Vec *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_ident_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->r[3].x = x;
    m->r[3].y = y;
    m->r[3].z = z;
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

static inline void rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

void func_09CCA5D0_game_sub(Obj *o) {
    Vec pos;
    Mtx m;
    Vec off;
    s32 i;

    for (i = 0; i < 2; i++) {
        vec_copy(&o->src->pos, &pos);
        if (i == 0) {
            mtx_ident_trans(&m, pos.x, pos.y, pos.z);
        } else {
            vec_set(&off, 0.0f, 100.0f, 75.0f, 0.0f);
            vec_rot_y(&off, 6.2831855f * (360.0f * (f32)(u32)o->h3C / 65536.0f / 360.0f));
            func_08897BD8(&pos, &pos, &off);
            mtx_ident_trans(&m, pos.x, pos.y, pos.z);
            rot_x(&m, 6.2831855f * (360.0f * (f32)-o->h3A / 65536.0f / 360.0f));
        }
        rot_y(&m, 6.2831855f * (360.0f * (f32)(u32)o->h3C / 65536.0f / 360.0f));
        func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
        func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), o->src->ids[i * 2]);
    }
}
