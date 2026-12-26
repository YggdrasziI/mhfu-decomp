/* unit_09CC8490: 0x09CC8490-0x09CC8810, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC8490_game_sub.
 * VFPU helpers as in src/unit_088C8AE0.c.
 */
#pragma optimize_for_size off

#include "unk_effects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, char *);

static inline void mtx_identity(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

extern const f32 D_09CF8FD0_game_sub;

}

/* func_09CC8490_game_sub */
void Unk089BE510::vfunc_0C() {
    float m[16] __attribute__((aligned(16)));
    f32 s;
    f32 x, y, z;
    f32 a;

    s = D_09CF8FD0_game_sub;
    mtx_identity(m);
    m[0] = s;
    m[5] = s;
    m[10] = s;
    a = 6.2831855f * (360.0f * (f32)*(u16 *)((char *)this + 0x56) / 65536.0f / 360.0f);
    rot_z(m, a);
    a = 6.2831855f * (360.0f * (f32)*(u16 *)((char *)this + 0x54) / 65536.0f / 360.0f);
    rot_y(m, a);
    z = *(f32 *)((char *)this + 0x48);
    y = *(f32 *)((char *)this + 0x44);
    x = *(f32 *)((char *)this + 0x40);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    func_08862354(m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, *(u8 *)(*(char **)((char *)this + 0x34) + 0x40));

    s = D_09CF8FD0_game_sub;
    mtx_identity(m);
    m[0] = s;
    m[5] = s;
    m[10] = s;
    a = -(6.2831855f * (360.0f * (f32)*(u16 *)((char *)this + 0x56) / 65536.0f / 360.0f));
    rot_z(m, a);
    a = 6.2831855f * (360.0f * (f32)*(u16 *)((char *)this + 0x54) / 65536.0f / 360.0f);
    rot_y(m, a);
    z = *(f32 *)((char *)this + 0x48);
    y = *(f32 *)((char *)this + 0x44);
    x = *(f32 *)((char *)this + 0x40);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    func_08862354(m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)(*(s16 *)(*(char **)((char *)this + 0x34) + 0x40) + 1));
}
