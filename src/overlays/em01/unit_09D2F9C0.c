/* unit_09D2F9C0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2F9C0_em01.
 * Rotates around Y the matrices at +0x150 of four parts of the model at
 * +0x80 (part indices: s8 bytes 9, 8, 7, 6 of D_09BB89B0[0].unk1A8[4]) by the angles
 * held in the words at +0x608, +0x604, +0x600 and +0x5FC.
 */
#include "unk_model.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef float f32;

#include "unk_records.h"

extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
extern UnkRec1D0_A D_09BB89B0[];

static inline void rot_y(float *d, float *m, float ang) {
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
        sv.q C200, 0(d)
        sv.q C210, 0x10(d)
        sv.q C220, 0x20(d)
        sv.q C230, 0x30(d)
    }
}

void func_09D2F9C0_em01(char *p) {
    char *t = (char *)D_09BB89B0[0].unk1A8[4];

    rot_y((float *)func_0886421C((UnkObj_A_80 *)(p + 0x80), *(s8 *)(t + 9))->unk150[0].unk0,
          (float *)func_0886421C((UnkObj_A_80 *)(p + 0x80), *(s8 *)(t + 9))->unk150[0].unk0,
          6.2831855f * ((360.0f * (f32)*(u32 *)(p + 0x608) / 65536.0f) / 360.0f));
    rot_y((float *)func_0886421C((UnkObj_A_80 *)(p + 0x80), *(s8 *)(t + 8))->unk150[0].unk0,
          (float *)func_0886421C((UnkObj_A_80 *)(p + 0x80), *(s8 *)(t + 8))->unk150[0].unk0,
          6.2831855f * ((360.0f * (f32)*(u32 *)(p + 0x604) / 65536.0f) / 360.0f));
    rot_y((float *)func_0886421C((UnkObj_A_80 *)(p + 0x80), *(s8 *)(t + 7))->unk150[0].unk0,
          (float *)func_0886421C((UnkObj_A_80 *)(p + 0x80), *(s8 *)(t + 7))->unk150[0].unk0,
          6.2831855f * ((360.0f * (f32)*(u32 *)(p + 0x600) / 65536.0f) / 360.0f));
    rot_y((float *)func_0886421C((UnkObj_A_80 *)(p + 0x80), *(s8 *)(t + 6))->unk150[0].unk0,
          (float *)func_0886421C((UnkObj_A_80 *)(p + 0x80), *(s8 *)(t + 6))->unk150[0].unk0,
          6.2831855f * ((360.0f * (f32)*(u32 *)(p + 0x5FC) / 65536.0f) / 360.0f));
}
