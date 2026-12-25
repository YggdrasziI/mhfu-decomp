/* unit_09C893B0: 0x09C893B0-0x09C89670, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C893B0_game_sub.
 * VFPU helpers as in unit_09C572D0.c / unit_09C59438.c.
 */


#include "unk_model.h"
#pragma optimize_for_size off
typedef struct Mtx { float m[16]; } __attribute__((aligned(16))) Mtx;

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;


extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, char *);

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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

typedef struct Rec {
    char pad0[0x30];
    u16 ax;
    u16 ay;
    u16 az;
} Rec;

typedef struct Obj2 {
    char pad0[0x10];
    f32 x, y, z;
    char pad1C[4];
    u8 idx;
} Obj2;

void func_09C893B0_game_sub(char *arg0, Obj2 *arg1) {
    Mtx m;
    Mtx m2;
    Rec *r;
    s32 k;
    f32 az;
    f32 x, y, z;

    k = 0x59;
    r = (Rec *)(arg0 + arg1->idx * 0x40 + 0xD0);
    mtx_identity(&m);
    rot_x(&m, ANG(r->ax));
    rot_y(&m, ANG(r->ay));
    az = ANG(r->az);
    mtx_identity(&m2);
    rot_z4(&m2, az);
    mtx_mul3(&m, &m2, &m);
    z = arg1->z;
    y = arg1->y;
    x = arg1->x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(m.m, *(char **)(arg0 + 0x2C) + 0x10);
    func_0886171C((UnkObj_A_50 *)(*(char **)(arg0 + 0x2C)), 0, (UnkObj_A_70 *)(*(char **)(arg0 + 0x30)), (u8)k);
}
