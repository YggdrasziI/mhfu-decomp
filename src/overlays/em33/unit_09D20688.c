/* unit_09D20688: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20688_em33.
 */
#include "unk_model.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern u32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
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

static inline void rot_x4(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

void func_09D20688_em33(char *o, char *pos) {
    Mtx m;
    Mtx m2;
    f32 sx, sy, sz;
    f32 px, py, pz;

    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    sz = *(f32 *)(o + 0x78);
    sy = *(f32 *)(o + 0x74);
    sx = *(f32 *)(o + 0x70);
    mtx_identity(&m);
    m.m[0] = sx;
    m.m[5] = sy;
    m.m[10] = sz;
    mtx_identity(&m2);
    rot_x4(&m2, 1.5707964f);
    mul33(&m, &m2, &m);
    pz = *(f32 *)(pos + 0x18);
    py = *(f32 *)(pos + 0x14);
    px = *(f32 *)(pos + 0x10);
    m.m[12] = px;
    m.m[13] = py;
    m.m[14] = pz;
    func_08862354(&m, *(char **)(o + 0x84) + 0x10);
    func_08862D34((UnkObj_A_50 *)(*(char **)(o + 0x84)), 0x54, 2);
    func_08862800((UnkObj_A_50 *)(*(char **)(o + 0x84)), 0x54, *(u8 *)(o + 0x64), *(u8 *)(o + 0x65), *(u8 *)(o + 0x66));
    func_088629DC((UnkObj_A_50 *)(*(char **)(o + 0x84)), 0x54, *(u8 *)(o + 0x64), *(u8 *)(o + 0x65), *(u8 *)(o + 0x66));
    func_08862BB8((UnkObj_A_50 *)(*(char **)(o + 0x84)), 0x54, *(u8 *)(o + 0x67));
    func_0886171C((UnkObj_A_50 *)(*(char **)(o + 0x84)), 0, (UnkObj_A_70 *)(*(char **)(o + 0x8C)), 0x54);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
}
