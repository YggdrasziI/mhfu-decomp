/* unit_09C572D0: 0x09C572D0-0x09C574C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C572D0_game_sub.
 * VFPU helpers as in src/unit_088C8AE0.c.
 */
#include "unk_nodes.h"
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

static inline void rot_z(float *m, float ang) {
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

void func_09C572D0_game_sub(Unk09D19760_19030_0 *arg0, char *arg1) {
    float m[16] __attribute__((aligned(16)));
    char *e;
    s32 k;
    f32 x, y, z;
    f32 ax, ay, az;

    e = (char *)arg0 + *(u8 *)(arg1 + 0x20) * 0x60 + 0x60;
    if (arg0->unk2B == 0) {
        k = 0x20;
    } else if (arg0->unk2B == 1) {
        k = 0x2B;
    } else {
        k = 0x49;
    }
    z = *(f32 *)(e + 0x18);
    y = *(f32 *)(e + 0x14);
    x = *(f32 *)(e + 0x10);
    mtx_identity(m);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    az = 6.2831855f * (360.0f * (f32)*(s32 *)(e + 0x48) / 65536.0f / 360.0f);
    ay = 6.2831855f * (360.0f * (f32)*(s32 *)(e + 0x44) / 65536.0f / 360.0f);
    ax = 6.2831855f * (360.0f * (f32)*(s32 *)(e + 0x40) / 65536.0f / 360.0f);
    rot_x(m, ax);
    rot_y(m, ay);
    rot_z(m, az);
    func_08862354(m, (char *)arg0->unk2C->unk10);
    func_0886171C(arg0->unk2C, 0, arg0->unk30, (u8)k);
}
