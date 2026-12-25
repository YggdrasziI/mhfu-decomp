/* unit_09CBF070: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBF070_game_sub.
 * VFPU helpers as in unit_09C572D0.c and unit_09C41B00.c.
 */
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Mtx {
    float m[16];
} __attribute__((aligned(16))) Mtx;

extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(Mtx *, char *);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y4(Mtx *m, float ang) {
    float *pa = &ang;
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

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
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

void func_09CBF070_game_sub(Unk089BE1D0 *arg0) {
    Mtx m;
    f32 s;
    f32 x, y, z;

    s = *(f32 *)(*(char **)((char *)arg0 + 0x34) + 8);
    mtx_identity(&m);
    m.m[0] = s;
    m.m[5] = s;
    m.m[10] = s;
    rot_y4(&m, 6.2831855f * (360.0f * (f32)*(u16 *)((char *)arg0 + 0x3A) / 65536.0f / 360.0f));
    if (*(u8 *)((char *)arg0 + 0x38) == 0) {
        rot_y(&m, 1.5707964f);
    } else {
        rot_y(&m, 4.712389f);
    }
    z = *(f32 *)((char *)arg0 + 0x48);
    y = *(f32 *)((char *)arg0 + 0x44);
    x = *(f32 *)((char *)arg0 + 0x40);
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    if (*(u8 *)((char *)arg0 + 0x38) == 0) {
        Mtx r;
        mtx_identity(&r);
        rot_z4(&r, -0.17453294f);
        mtx_mul3(&m, &r, &m);
    } else {
        Mtx r;
        mtx_identity(&r);
        rot_z4(&r, 0.17453294f);
        mtx_mul3(&m, &r, &m);
    }
    func_08862354(&m, (char *)arg0->unk2C->unk10);
    func_0886171C(arg0->unk2C, 0, arg0->unk30, *(u8 *)*(char **)((char *)arg0 + 0x34));
}
