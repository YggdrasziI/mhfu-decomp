/* unit_09CCBA28: 0x09CCBA28-0x09CCBC40, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCBA28_game_sub.
 */
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CCBA28_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model, optionally scaled by the float at +0x40 (flag bit 0 at
 * +0x28), with an alpha of 255 * that float. Field names are hypotheses
 * read from the code.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08862354(Mtx *, char *);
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

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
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

}

/* func_09CCBA28_game_sub */
void Unk089BE5D0::vfunc_0C() {
    Mtx m;
    u8 alpha;
    f32 s;
    f32 ax;
    f32 ay;
    f32 az;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    if (this->unk28 & 1) {
        s = this->unk40;
        mtx_identity(&m);
        m.m[0] = s;
        m.m[5] = s;
        m.m[10] = s;
    } else {
        mtx_identity(&m);
    }
    az = this->unk50.z;
    ay = this->unk50.y;
    ax = this->unk50.x;
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08862354(&m, (char *)this->unk2C->unk10);
    alpha = (u32)(255.0f * this->unk40);
    func_08862800(this->unk2C, this->unk38, 0xFF, 0xFF, 0xFF);
    func_088629DC(this->unk2C, this->unk38, 0xFF, 0xFF, 0xFF);
    func_08862BB8(this->unk2C, this->unk38, alpha);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)this->unk38);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
}
