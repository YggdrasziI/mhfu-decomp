/* unit_09CB6798: 0x09CB6798-0x09CB6960, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB6798_game_sub.
 */

/* func_09CB6798_game_sub (game_sub.ovl, ULES01213)
 *
 * Sets the alpha byte of the colour entries of one model part (0xFF for the
 * first entry and the one selected by the byte at +0x64, 0 otherwise),
 * builds the model matrix (scale from +0x78, Y angle from the u16 at +0x6E,
 * position at +0x10) and draws the part. Field names are hypotheses.
 */

#include "unk_lists.h"
#pragma exceptions off

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Mdl {
    char *data;
    char pad4[4];
    u8 *cols;
} Mdl;

extern "C" {

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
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

void Unk089BE110::func_09CB6798_game_sub() {
    Mtx m;
    Vec scale;
    Vec rot;
    s32 n;
    u8 *p;
    s32 i;
    f32 s;

    n = (u8)func_08862748((UnkObj_A_50_0 *)(((Mdl *)((char *)this->unk2C))->data), this->unk62);
    p = func_08862768((UnkObj_A_50_0 *)(((Mdl *)((char *)this->unk2C))->data), this->unk62, 0);
    for (i = 0; i < n; i++, p++) {
        u8 *e = ((Mdl *)((char *)this->unk2C))->cols + *p * 16;
        if (i == 0 || i == this->unk64) {
            e[3] = 0xFF;
        } else {
            e[3] = 0;
        }
    }
    s = this->unk78;
    vec_set(&scale, s, s, s, 0.0f);
    vec_set(&rot, 0.0f, 6.2831855f * (360.0f * (f32)(u32)this->unk6E / 65536.0f / 360.0f), 0.0f, 0.0f);
    func_08861E9C(&scale, &rot, (V3 *)(f32 *)(f32 *)this->unk10, 2, &m);
    func_08862354(&m, (char *)((Mdl *)((char *)this->unk2C)) + 0x10);
    func_08862800(this->unk2C, this->unk62, this->unk88, this->unk89, this->unk8A);
    func_088629DC(this->unk2C, this->unk62, this->unk88, this->unk89, this->unk8A);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)this->unk62);
}

}
