/* unit_09D232D0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D232D0_em75.
 */
#include "unk_model.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern void func_08861E9C(Vec *scale, Vec *rot, Vec *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09D232D0_em75(char *o) {
    Vec rot;
    Mtx m;

    vec_set(&rot, 0.0f, 0.0f, *(f32 *)(o + 0x6C), 0.0f);
    func_08861E9C((Vec *)(o + 0x80), &rot, (Vec *)(o + 0x10), 3, &m);
    func_08862354(&m, *(char **)(o + 0x2C) + 0x10);
    func_08862800((UnkObj_A_50 *)(*(char **)(o + 0x2C)), 7, *(u8 *)(o + 0x64), *(u8 *)(o + 0x65), *(u8 *)(o + 0x66));
    func_088629DC((UnkObj_A_50 *)(*(char **)(o + 0x2C)), 7, *(u8 *)(o + 0x64), *(u8 *)(o + 0x65), *(u8 *)(o + 0x66));
    func_08862BB8((UnkObj_A_50 *)(*(char **)(o + 0x2C)), 7, *(u8 *)(o + 0x67));
    func_0886171C((UnkObj_A_50 *)(*(char **)(o + 0x2C)), 0, (UnkObj_A_70 *)(*(char **)(o + 0x30)), 7);
}
