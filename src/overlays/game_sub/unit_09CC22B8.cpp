/* unit_09CC22B8: 0x09CC22B8-0x09CC2660, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC22B8_game_sub.
 */

/* func_09CC22B8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws two parts of a model: for each, a position read from a vector table
 * of the model header, moved along X (flag 1) or Z (flag 2) by a fraction of
 * a length, set as translation of an identity matrix; then an alpha that
 * fades in and out over a frame range, and the draw call. Field names are
 * hypotheses read from the code.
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

extern u32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

}

/* func_09CC22B8_game_sub */
void Unk089BE390::vfunc_0C() {
    Vec v;
    Mtx m;
    f32 x, y, z;
    Unk089BE390_50 *p;
    Unk089BE390_34 *h;
    s32 i;
    u8 a;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    p = this->unk50;
    for (i = 0; i < 2; i++, p++) {
        vec_copy(&this->unk34->unk14[p->unk0], &v);
        if (this->unk28 & 1) {
            v.x += (f32)(u32)p->unk2 * (this->unk34->unk4 / (f32)(u32)p->unk4);
        } else if (this->unk28 & 2) {
            v.z += (f32)(u32)p->unk2 * (this->unk34->unk4 / (f32)(u32)p->unk4);
        }
        z = v.z;
        y = v.y;
        x = v.x;
        mtx_identity(&m);
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
        func_08862354(&m, (char *)this->unk2C->unk10);
        h = this->unk34;
        if (p->unk2 < h->unk8) {
            a = (u8)(u32)(255.0f * ((f32)p->unk2 * (1.0f / (f32)(u32)h->unk8)));
        } else {
            if (p->unk4 - h->unk8 < p->unk2) {
                a = (u8)(u32)(255.0f * ((f32)(p->unk4 - p->unk2) / (f32)(u32)h->unk8));
            } else {
                a = 0xFF;
            }
        }
        func_08862BB8(this->unk2C, h->unkE, a);
        func_0886171C(this->unk2C, 0, this->unk30, *(u8 *)&this->unk34->unkE);
    }
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
}
