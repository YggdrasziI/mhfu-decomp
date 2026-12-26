/* unit_09D63148: module stage017 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63148_stage017.
 *
 * NonMatching: registers only: that of the local r, which is not set on one path (as in the original).
 */
#include "unk_areas.h"
#pragma exceptions off
#pragma opt_rebuildconditionals off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {

extern s32 D_09CFB798;

extern u8 func_09C19580(s32, u16);
extern void func_08862354(float *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline u8 check(void) {
    if (func_09C19580(D_09CFB798, 0x5F) == 1) return 1;
    return 0;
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

void Unk089C0284::vfunc_98(UnkObj_A_50 *arg1, void *arg2_) {
    u8 *arg2 = (u8 *)arg2_;
    float m[16] __attribute__((aligned(16)));
    f32 x, y, z;
    s32 i;

    { u8 r; if (arg2[0] != 0) i = r; else i = check(); }
    if (arg2[i + 4] == 1) {
        z = *(f32 *)(arg2 + 0x18);
        y = *(f32 *)(arg2 + 0x14);
        x = *(f32 *)(arg2 + 0x10);
        mtx_identity(m);
        m[12] = x;
        m[13] = y;
        m[14] = z;
        func_08862354(m, (char *)arg1->unk10);
        func_0886171C(arg1, 0, &this->unk70, arg2[2]);
        func_08862354((float *)((char *)this + 0x10), (char *)arg1->unk10);
    }
}

}
