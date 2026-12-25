/* unit_09C6C440: 0x09C6C440-0x09C6C614, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C440_game_sub.
 */
#include "unk_model.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Mdl {
    char *data;
    char pad4[4];
    u8 *cols;
} Mdl;

typedef struct Obj {
    char pad0[0x10];
    f32 x, y, z;
    char pad1C[0x2C - 0x1C];
    Mdl *mdl;
    char *unk30;
    char pad34[0x3A - 0x34];
    u16 ang;
    f32 scale;
} Obj;

extern void func_08862354(Mtx *, char *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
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

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C6C440_game_sub(Obj *o) {
    Mtx m;
    s32 n;
    s32 i;
    u8 *p;
    u8 *c;

    mtx_scale(&m, o->scale, o->scale, o->scale);
    v3_set(&m.m[12], o->x, 30.0f + o->y, o->z);
    rot_y(&m, ANG((u32)o->ang));
    func_08862354(&m, (char *)o->mdl + 0x10);
    n = (u8)func_08862748((UnkObj_A_50_0 *)o->mdl->data, 0x3A);
    p = func_08862768((UnkObj_A_50_0 *)o->mdl->data, 0x3A, 0);
    for (i = 0; i < n; i++) {
        c = o->mdl->cols + *p * 16;
        switch (i) {
        case 0:
            c[0] = 0xE2;
            c[1] = 0xED;
            c[2] = 0xD1;
            break;
        case 1:
            c[0] = 0xFF;
            c[1] = 0xD2;
            c[2] = 0xC0;
            break;
        }
        p++;
    }
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->unk30, 0x3A);
}
