/* unit_09CCD410: 0x09CCD410-0x09CCD5E0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD410_game_sub.
 */
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CCD410_game_sub (game_sub.ovl, ULES01213)
 *
 * Sets the GE fog/alpha words, then draws the model at each point of the
 * list held at +0x34 that passes the visibility test func_088160F0.
 * Member names are hypotheses.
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
extern s32 func_088160F0(Unk089CBBE4 *, Vec *, f32, f32);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

/* func_09CCD410_game_sub */
void Unk089BE630::vfunc_0C() {
    f32 fa;
    f32 fb;
    Vec pos;
    Vec tmp;
    Mtx m;
    s32 i;
    f32 w;
    f32 h;
    f32 x, y, z;

    fa = 0.0f;
    fb = 1.0f - (f32)(this->unk38 & 0x3F) / 64.0f;
    w = 720.0f;
    h = 1450.0f;
    *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
    D_089CC000 += 1;
    for (i = 0; i < this->unk34->unk2; i++) {
        vec_copy(&this->unk34->unk4[i], &pos);
        vec_copy(&pos, &tmp);
        if (func_088160F0(D_089CBBE4, &tmp, w, -h) != 0) {
            z = pos.z;
            y = pos.y;
            x = pos.x;
            mtx_identity(&m);
            m.m[12] = x;
            m.m[13] = y;
            m.m[14] = z;
            func_08862354(&m, (char *)this->unk2C->unk10);
            func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
        }
    }
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}
