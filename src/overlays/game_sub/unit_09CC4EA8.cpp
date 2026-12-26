/* unit_09CC4EA8: 0x09CC4EA8-0x09CC4F30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC4EA8_game_sub.
 * Identity matrix with the translation taken from +0x40/+0x44/+0x48, then
 * draws the model at +0x2C with the first byte of the 2-byte entry
 * D_09CF8E50_game_sub[*(u8 *)(arg0 + 0x3C)].
 */
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern u8 D_09CF8E50_game_sub[][2];

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

}

/* func_09CC4EA8_game_sub */
void Unk089BE450::vfunc_0C() {
    Mtx m;
    f32 x, y, z;

    z = *(f32 *)((char *)this + 0x48);
    y = *(f32 *)((char *)this + 0x44);
    x = *(f32 *)((char *)this + 0x40);
    mtx_identity(&m);
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30,
                  D_09CF8E50_game_sub[*(u8 *)((char *)this + 0x3C)][0]);
}
