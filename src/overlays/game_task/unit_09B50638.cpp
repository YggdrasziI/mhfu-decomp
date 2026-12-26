/* unit_09B50638: 0x09B50638-0x09B50800, overlay game_task.ovl (ULES01213)
 * Sets the translation row of an identity matrix from +0x180 of part 2 of
 * the model at +0x80, rotates it by the halfword at +0x1C of D_089CC438 (same
 * angle around X, Y and Z) and copies its 3x3 part into part 2 of the model
 * at +0x80. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);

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

extern "C" Unk089CC438 *D_089CC438;

/* func_09B50638_game_task */
void Unk089BCD40::vfunc_84() {
    float m[16] __attribute__((aligned(16)));
    UnkObj_A_80_110 *q;
    f32 a;

    mtx_identity(m);
    q = func_0886421C(&this->unk80, 2);
    m[12] = q->unk150[0].unk0[12];
    m[13] = q->unk150[0].unk0[13];
    m[14] = q->unk150[0].unk0[14];
    a = 6.2831855f * ((360.0f * (f32)(D_089CC438->unk1C << 13) / 65536.0f) / 360.0f);
    rot_x(m, a);
    rot_y(m, a);
    rot_z(m, a);
    q->unk150[0].unk0[0] = m[0];
    q->unk150[0].unk0[1] = m[1];
    q->unk150[0].unk0[2] = m[2];
    q->unk150[0].unk0[4] = m[4];
    q->unk150[0].unk0[5] = m[5];
    q->unk150[0].unk0[6] = m[6];
    q->unk150[0].unk0[8] = m[8];
    q->unk150[0].unk0[9] = m[9];
    q->unk150[0].unk0[10] = m[10];
}
