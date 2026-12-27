/* unit_0886005C: 0x0886005C-0x0886025C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"

typedef short s16;
typedef int s32;
typedef float f32;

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
        lv.q C130, 0x30(m)
        vmmul.q M200, M000, M100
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
        lv.q C130, 0x30(m)
        vmmul.q M200, M000, M100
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
        lv.q C130, 0x30(m)
        vmmul.q M200, M000, M100
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

void func_0886005C(UnkObj_A_80_110 *arg0, Unk0886005C_1 *arg1) {
    float *m;
    f32 sx, sy, sz;

    arg0->unk120[0] = arg1->unk1C[0];
    arg0->unk120[1] = arg1->unk1C[1];
    arg0->unk120[2] = arg1->unk1C[2];
    arg0->unk120[3] = arg1->unk2C[0];
    arg0->unk120[4] = arg1->unk2C[1];
    arg0->unk120[5] = arg1->unk2C[2];
    arg0->unk120[6] = arg1->unk3C[0];
    arg0->unk120[7] = arg1->unk3C[1];
    arg0->unk120[8] = arg1->unk3C[2];
    arg0->unk150[0].unk40[0] = arg1->unk1C[0];
    arg0->unk150[0].unk40[1] = arg1->unk1C[1];
    arg0->unk150[0].unk40[2] = arg1->unk1C[2];
    arg0->unk150[0].unk40[3] = arg1->unk2C[0];
    arg0->unk150[0].unk40[4] = arg1->unk2C[1];
    arg0->unk150[0].unk40[5] = arg1->unk2C[2];
    arg0->unk150[0].unk40[6] = arg1->unk3C[0];
    arg0->unk150[0].unk40[7] = arg1->unk3C[1];
    arg0->unk150[0].unk40[8] = arg1->unk3C[2];
    arg0->unk110 = arg1->unk0;
    arg0->unk116 = arg1->unkC;
    arg0->unk118 = arg1->unk4C;
    arg0->unk114 = arg1->unk50;
    mtx_identity(arg0->unk90);
    sz = arg1->unk1C[2];
    sy = arg1->unk1C[1];
    sx = arg1->unk1C[0];
    m = arg0->unk150[0].unk0;
    mtx_identity(m);
    m[0] = sx;
    m[5] = sy;
    m[10] = sz;
    rot_x(m, arg1->unk2C[0]);
    rot_y(m, arg1->unk2C[1]);
    rot_z(m, arg1->unk2C[2]);
    m[12] = arg1->unk3C[0];
    m[13] = arg1->unk3C[1];
    m[14] = arg1->unk3C[2];
}
