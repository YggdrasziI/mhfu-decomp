/* unit_09D63648: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63648_stage210.
 */
#include "unk_model.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;


extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, char *);

static inline void mtx_identity(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(float *m, float ang) {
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

static inline void rot_y(float *m, float ang) {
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

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09D63648_stage210(char *arg0) {
    float m[16] __attribute__((aligned(16)));
    f32 x, y, z;

    mtx_identity(m);
    m[0] = 0.85f;
    m[5] = 0.85f;
    m[10] = 0.85f;
    if (*(u8 *)(arg0 + 0x34) == 2 || *(u8 *)(arg0 + 0x34) == 4) {
        rot_x(m, 6.2831855f * (360.0f * (f32)(u32)*(u16 *)(arg0 + 0x3A) / 65536.0f / 360.0f));
    } else if (*(u8 *)(arg0 + 0x35) == 4) {
        rot_x(m, 0.39269909f * sin_vfpu(6.2831855f * ((f32)((*(u16 *)(arg0 + 0x3A) + 15) * 180) / 21.0f / 360.0f)));
    } else if (*(u8 *)(arg0 + 0x35) == 5) {
        rot_x(m, 0.39269909f * sin_vfpu(6.2831855f * ((f32)(*(u16 *)(arg0 + 0x3A) * 180) / 21.0f / 360.0f)));
    }
    rot_y(m, 6.2831855f * (360.0f * (f32)(u32)*(u16 *)(arg0 + 0x38) / 65536.0f / 360.0f));
    z = *(f32 *)(arg0 + 0x48);
    y = *(f32 *)(arg0 + 0x44);
    x = *(f32 *)(arg0 + 0x40);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    func_08862354(m, *(char **)(arg0 + 0x2C) + 0x10);
    func_0886171C((UnkObj_A_50 *)(*(char **)(arg0 + 0x2C)), 0, (UnkObj_A_70 *)(*(char **)(arg0 + 0x30)), 1);
}
