/* unit_09B1D700: 0x09B1D700-0x09B1DB58, overlay game_task.ovl (ULES01213)
 * For type bytes 0x43 and 0x57 at +0x1E8: scales two colours of the object
 * at +0x190 by func_09B1DFB0_game_task, builds an X/Y/Z rotation matrix and
 * copies its 3x3 part into parts 6 and 10 of the model at +0x80.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_model.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 func_09B1DFB0_game_task(Unk09AC46B0 *);
extern void func_088606D0(UnkObj_A_80_110 *, f32, f32, f32);
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
}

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

static inline s32 flag_20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

/* func_09B1D700_game_task */
void Unk089BCB48::vfunc_84() {
    float m[16] __attribute__((aligned(16)));
    UnkObj_A_80_110 *s;
    UnkObj_A_80_110 *q;
    f32 t;
    f32 a, b, c;
    f32 d, e, g;
    s32 f;

    s = this->unk80.unk110[0];
    if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
        t = func_09B1DFB0_game_task(this);
        mtx_identity(m);
        f = flag_20(this);
        if (f == 0) {
            d = 0.25f * t;
            a = 0.75f + d;
            e = 0.15f * t;
            b = 0.85f + e;
            g = 0.1f * t;
            c = 0.9f + g;
            func_088606D0(&s[6], c, b, a);
            func_088606D0(&s[10], c, b, a);
            rot_x(m, 6.2831855f * ((170.0f - 170.0f * t) / 360.0f));
            rot_y(m, 0.0f);
            rot_z(m, 0.0f);
        } else {
            a = 0.25f * t;
            a = 1.0f - a;
            b = 0.15f * t;
            b = 1.0f - b;
            c = 0.1f * t;
            c = 1.0f - c;
            func_088606D0(&s[6], c, b, a);
            func_088606D0(&s[10], c, b, a);
            rot_x(m, 6.2831855f * ((170.0f * t) / 360.0f));
            rot_y(m, 0.0f);
            rot_z(m, 0.0f);
        }
        q = func_0886421C(&this->unk80, 6);
        q->unk150[0].unk0[0] = m[0];
        q->unk150[0].unk0[1] = m[1];
        q->unk150[0].unk0[2] = m[2];
        q->unk150[0].unk0[4] = m[4];
        q->unk150[0].unk0[5] = m[5];
        q->unk150[0].unk0[6] = m[6];
        q->unk150[0].unk0[8] = m[8];
        q->unk150[0].unk0[9] = m[9];
        q->unk150[0].unk0[10] = m[10];
        q = func_0886421C(&this->unk80, 10);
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
}
