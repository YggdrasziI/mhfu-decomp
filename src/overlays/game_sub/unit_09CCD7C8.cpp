/* unit_09CCD7C8: 0x09CCD7C8-0x09CCD9B0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD7C8_game_sub.
 */

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off
/* func_09CCD7C8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model part with two GE float24 values (commands 0x4A/0x4B)
 * chosen by the descriptor flags: a byte scaled by 1/256, or 1 - h/30
 * wrapped by func_08897D28. Identity draw matrix, draw call, then the
 * closing GE words. Field names are hypotheses.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern u32 *D_089CC000;

extern f32 func_08897D28(f32);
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

}

/* func_09CCD7C8_game_sub */
void Unk089BE650::vfunc_0C() {
    Mtx m;
    f32 u;
    f32 v;

    *D_089CC000 = 0xDBFF0007;
    D_089CC000 += 1;
    u = 0.0f;
    v = 0.0f;
    if (this->unk34->unk0 & 4) {
        u = 0.00390625f * (f32)(s32)*(u8 *)&this->unk38;
    } else if (this->unk34->unk0 & 8) {
        v = 1.0f - 0.033333335f * (f32)(u32)this->unk38;
        v = v - func_08897D28(v);
    }
    *D_089CC000 = (*(u32 *)&u >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(u32 *)&v >> 8) | 0x4B000000;
    D_089CC000 += 1;
    mtx_identity(&m);
    m.m[12] = 0.0f;
    m.m[13] = 0.0f;
    m.m[14] = 0.0f;
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, this->unk34->unk2);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
