/* func_09D2C780_em20 (em20.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern "C" {
extern f32 func_09AD84C0(UnkObj_A *self);
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
}

static inline void mtx_identity(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_copy(f32 *d, f32 *src) {
    f32 *s = src;
    asm {
        lv.q C000, 0(s)
        lv.q C010, 0x10(s)
        lv.q C020, 0x20(s)
        lv.q C030, 0x30(s)
        sv.q C000, 0(d)
        sv.q C010, 0x10(d)
        sv.q C020, 0x20(d)
        sv.q C030, 0x30(d)
    }
}

static inline void rot_x(f32 *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_y(f32 *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_z(f32 *m, f32 ang) {
    f32 *pa = &ang;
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

void Unk089BBA8C::func_09D2C780_em20() {
    Unk089BBA8C_790 *w;
    f32 m[16] __attribute__((aligned(16)));
    UnkObj_A_80_110 *node;

    switch (this->unk1E8) {
    case 6:
    case 0x26:
    case 0x28:
    case 0x4E:
        break;
    default:
        return;
    }

    w = &this->unk790;
    if (this->unk4B9 != 1 ||
        this->unk2E4 < (s16)(this->unk41E * func_09AD84C0((UnkObj_A *)this))) {
        if (w->unk34 > 0) {
            (w->unk34)--;
        }
    } else if (w->unk34 < 30) {
        (w->unk34)++;
    }

    mtx_identity(m);
    node = func_0886421C(&this->unk80, 0x25);
    m[12] = node->unk150[0].unk0[12];
    m[13] = node->unk150[0].unk0[13];
    m[14] = node->unk150[0].unk0[14];
    rot_x(m, -1.3089969f + 0.04363323f * (f32)w->unk34);
    mtx_copy((f32 *)func_0886421C(&this->unk80, 0x25)->unk150[0].unk0, m);

    mtx_identity(m);
    node = func_0886421C(&this->unk80, 0x26);
    m[12] = node->unk150[0].unk0[12];
    m[13] = node->unk150[0].unk0[13];
    m[14] = node->unk150[0].unk0[14];
    rot_y(m, 0.5235988f - 0.017453292f * (f32)w->unk34);
    rot_z(m, 0.87266469f - 0.072722055f * (f32)w->unk34);
    mtx_copy((f32 *)func_0886421C(&this->unk80, 0x26)->unk150[0].unk0, m);

    mtx_identity(m);
    node = func_0886421C(&this->unk80, 0x27);
    m[12] = node->unk150[0].unk0[12];
    m[13] = node->unk150[0].unk0[13];
    m[14] = node->unk150[0].unk0[14];
    rot_y(m, -0.5235988f + 0.017453292f * (f32)w->unk34);
    rot_z(m, -0.87266469f + 0.072722055f * (f32)w->unk34);
    mtx_copy((f32 *)func_0886421C(&this->unk80, 0x27)->unk150[0].unk0, m);
}
