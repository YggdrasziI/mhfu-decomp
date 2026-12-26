/* func_088C88FC (ULES01213): texture scroll by a sine wave (hypothesis). */

#include "unk_model.h"
#include "unk_stage.h"

#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern s32 *D_089CC000;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, unsigned char);
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void Unk09A4F060_0::vfunc_68(UnkObj_A_50 *arg1, Unk09A4F060_0_68 *arg2, unsigned char arg3) {
    f32 su;
    f32 sv;

    if (arg2->unk0.unk0 != 0) {
        su = arg2->unk0.unk4 + arg2->unk0.unk8 * sin_vfpu(6.2831855f * (360.0f * (f32)(arg2->unk0.unk2 * (this->unk1C0 % arg2->unk0.unk0)) / 65536.0f / 360.0f));
        *D_089CC000 = (*(u32 *)&su >> 8) | 0x4A000000;
        D_089CC000++;
    }
    if (arg2->unkC.unk0 != 0) {
        sv = arg2->unkC.unk4 + arg2->unkC.unk8 * sin_vfpu(6.2831855f * (360.0f * (f32)(arg2->unkC.unk2 * (this->unk1C0 % arg2->unkC.unk0)) / 65536.0f / 360.0f));
        *D_089CC000 = (*(u32 *)&sv >> 8) | 0x4B000000;
        D_089CC000++;
    }
    func_0886171C(arg1, 0, &this->unk70, arg3);
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
}
