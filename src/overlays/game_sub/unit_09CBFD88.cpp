/* unit_09CBFD88: 0x09CBFD88-0x09CBFEE0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBFD88_game_sub.
 * VFPU helpers as in unit_09C91628.c.
 */
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern void func_08862354(Mtx *, char *);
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

static inline void mtx_trans(Mtx *dst, float x, float y, float z) {
    mtx_identity(dst);
    dst->m[12] = x;
    dst->m[13] = y;
    dst->m[14] = z;
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

extern s32 *D_089CC000;

}

/* func_09CBFD88_game_sub */
void Unk089BE330::vfunc_0C() {
    Mtx m;

    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    mtx_trans(&m, *(f32 *)((char *)this + 0x50), *(f32 *)((char *)this + 0x54), *(f32 *)((char *)this + 0x58));
    mtx_euler(&m, *(f32 *)((char *)this + 0x40), *(f32 *)(*(char **)((char *)this + 0x34) + 8), 0.0f);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, *(u8 *)((char *)this + 0x3C));
}
