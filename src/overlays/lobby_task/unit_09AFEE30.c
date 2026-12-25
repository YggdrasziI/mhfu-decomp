/* unit_09AFEE30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFEE30_lobby_task.
 */
#include "unk_model.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern u32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, s32, u8);
extern void func_08862800(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *dst, f32 x, f32 y, f32 z) {
    mtx_identity(dst);
    dst->m[0] = x;
    dst->m[5] = y;
    dst->m[10] = z;
}

static inline void rot_x(Mtx *m, f32 ang) {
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

static inline void rot_y(Mtx *m, f32 ang) {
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

static inline void rot_z(Mtx *m, f32 ang) {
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

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void mtx_pos(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

static inline f32 fade(f32 k, u16 t, f32 n) {
    return k * (f32)t / n;
}

void func_09AFEE30_lobby_task(char *o) {
    Mtx m;
    f32 v;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    mtx_identity(&m);
    mtx_scale(&m, *(f32 *)(o + 0x70), *(f32 *)(o + 0x74), *(f32 *)(o + 0x78));
    rot_xyz(&m, *(f32 *)(o + 0x80), *(f32 *)(o + 0x84), *(f32 *)(o + 0x88));
    mtx_pos(&m, *(f32 *)(o + 0x40), *(f32 *)(o + 0x44), *(f32 *)(o + 0x48));
    func_08862354(&m, *(char **)(o + 0x2C) + 0x10);
    func_08862BB8((UnkObj_A_50 *)(*(char **)(o + 0x2C)), *(u16 *)(o + 0x5C), *(u8 *)(o + 0x5B));
    func_08862800((UnkObj_A_50 *)(*(char **)(o + 0x2C)), *(u16 *)(o + 0x5C), 0xFF, 0xFF, 0xFF);
    func_088629DC((UnkObj_A_50 *)(*(char **)(o + 0x2C)), *(u16 *)(o + 0x5C), 0xFF, 0xFF, 0xFF);
    if (*(u8 *)(o + 0x54) == 1) {
        if (*(u8 *)(o + 0x55) == 0 && *(u16 *)(o + 0x5E) < 15) {
            v = fade(0.25f, *(u16 *)(o + 0x5E), 15.0f);
        } else {
            v = 0.25f;
        }
        *D_089CC000 = 0xC6000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(s32 *)&v >> 8) | 0x4B000000;
        D_089CC000 += 1;
    }
    func_0886171C((UnkObj_A_50 *)(*(char **)(o + 0x2C)), 0, (UnkObj_A_70 *)(*(char **)(o + 0x30)), *(u8 *)(o + 0x5C));
    if (*(u8 *)(o + 0x54) == 1) {
        *D_089CC000 = 0xC6000107;
        D_089CC000 += 1;
        *D_089CC000 = 0x4B000000;
        D_089CC000 += 1;
    }
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
