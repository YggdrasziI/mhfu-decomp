/* func_09D1E3B0_em33 (em33.ovl, ULES01213)
 *
 * Builds two matrices (identity, translation from +0x180 of the object returned
 * by func_0886421C for indices 0x18 and 0x19, X rotation unless the byte at
 * +0x298 is 5) and copies their 3x3 part to +0x150. Meaning is a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
void func_09D1E3B0_em33(Unk089BB894 *a0);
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void copy3x3(f32 *dst, Mtx *src) {
    *(Vec3 *)(dst + 0) = *(Vec3 *)&src->m[0];
    *(Vec3 *)(dst + 4) = *(Vec3 *)&src->m[4];
    *(Vec3 *)(dst + 8) = *(Vec3 *)&src->m[8];
}

void func_09D1E3B0_em33(Unk089BB894 *a0) {
    Mtx tmp;
    UnkObj_A_80_110 *p;
    f32 *dst;

    mtx_identity(tmp.m);
    p = func_0886421C(&a0->unk80, 0x18);
    dst = (f32 *)p->unk150[0].unk0;
    tmp.m[12] = p->unk150[0].unk0[12];
    tmp.m[13] = p->unk150[0].unk0[13];
    tmp.m[14] = p->unk150[0].unk0[14];
    if (a0->unk298 != 5) {
        rot_x(tmp.m, ANG(-((D_089CC438->unk1C & 0xF) << 12)));
    }
    copy3x3(dst, &tmp);

    mtx_identity(tmp.m);
    p = func_0886421C(&a0->unk80, 0x19);
    dst = (f32 *)p->unk150[0].unk0;
    tmp.m[12] = p->unk150[0].unk0[12];
    tmp.m[13] = p->unk150[0].unk0[13];
    tmp.m[14] = p->unk150[0].unk0[14];
    if (a0->unk298 != 5) {
        rot_x(tmp.m, ANG(-(((D_089CC438->unk1C & 0xF) - 5) << 12)));
    }
    copy3x3(dst, &tmp);
}
