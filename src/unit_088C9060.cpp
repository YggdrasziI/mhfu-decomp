/* unit_088C9060: 0x088C9060-0x088C9380 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between other units.
 */

#include "unk_model.h"
#include "unk_stage.h"

/* func_088C9060: VFPU asm blocks (notes/COMPILER.md, "VFPU in asm blocks"). */

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern s32 *D_089CC000;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, unsigned char);
extern void func_08862354(f32 *, char *);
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

void Unk09A4F060_0::vfunc_74(UnkObj_A_50 *arg1, Unk09A4F060_0_74 *arg2, unsigned char arg3) {
    f32 m[16] __attribute__((aligned(16)));
    f32 su;
    f32 sv;
    f32 tx, ty, tz;

    if (arg2->unk2 != 0) {
        su = (f32)(this->unk1C0 % arg2->unk2) / (f32)(u32)arg2->unk2;
        if (arg2->unk0 & 8) {
            su = 1.0f - su;
        }
        *D_089CC000 = (*(u32 *)&su >> 8) | 0x4A000000;
        D_089CC000++;
    }
    if (arg2->unk4 != 0) {
        sv = (f32)(this->unk1C0 % arg2->unk4) / (f32)(u32)arg2->unk4;
        if (arg2->unk0 & 8) {
            sv = 1.0f - sv;
        }
        *D_089CC000 = (*(u32 *)&sv >> 8) | 0x4B000000;
        D_089CC000++;
    }
    tz = arg2->unk18;
    ty = arg2->unk14;
    tx = arg2->unk10;
    mtx_identity(m);
    m[12] = tx;
    m[13] = ty;
    m[14] = tz;
    if (arg2->unk0 & 1) {
        rot_x(m, arg2->unk8);
    } else if (arg2->unk0 & 2) {
        rot_y(m, arg2->unk8);
    } else if (arg2->unk0 & 4) {
        rot_z(m, arg2->unk8);
    }
    func_08862354(m, (char *)arg1->unk10);
    func_0886171C(arg1, 0, &this->unk70, arg3);
    func_08862354(this->unk10, (char *)arg1->unk10);
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
}
