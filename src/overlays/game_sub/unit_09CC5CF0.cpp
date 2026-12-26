/* unit_09CC5CF0: 0x09CC5CF0-0x09CC61B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC5CF0_game_sub.
 */
#include "unk_main.h"
#include "unk_mtx.h"
#include "unk_effects.h"

/* func_09CC5CF0_game_sub (game_sub.ovl, ULES01213)
 *
 * Damps two drift speeds (+0x3C, +0x40), adds random jitter from
 * func_088900C4, accumulates three angles (+0x60..+0x68), rebuilds the
 * 1.5-scaled matrix at +0x80 rotated by them, steps the velocity at +0x50
 * along the matrix column times the step at +0x34 -> +4, damps it and adds
 * it, transformed, to the position at +0x70. When the height (+0x74) is
 * below zero, stores the pointer to the VIRTUAL member {0, 0x14, 0} (fourth
 * virtual function; D_09CF8ED0_game_sub, 12 bytes, the unit's own .data)
 * at +0x1C if __ptmf_test accepts it.
 * C is a placeholder class; field names are hypotheses.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void mrot_x(Mtx *dst, f32 ang) {
    Mtx t;
    mtx_identity(&t);
    rot_x(&t, ang);
    mtx_mul3(dst, &t, dst);
}

static inline void mrot_y(Mtx *dst, f32 ang) {
    Mtx t;
    mtx_identity(&t);
    rot_y(&t, ang);
    mtx_mul3(dst, &t, dst);
}

static inline void mrot_z(Mtx *dst, f32 ang) {
    Mtx t;
    mtx_identity(&t);
    rot_z(&t, ang);
    mtx_mul3(dst, &t, dst);
}

#define ANG(x) (6.2831855f * (360.0f * (x) / 65536.0f / 360.0f))

/* func_09CC5CF0_game_sub */
void Unk089BE470::vfunc_18() {
    Vec t;

    this->unk3C = (f32)(s32)(0.95f * this->unk3C);
    this->unk40 = (f32)(s32)(0.975f * this->unk40);
    this->unk3C += (f32)((u8)func_088900C4(D_08A631A0, 1) - 0x80);
    this->unk40 += (f32)((func_088900C4(D_08A631A0, 1) & 0x3F) - 0x20);
    this->unk60.x += this->unk3C;
    this->unk60.y += (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0xF);
    this->unk60.z += this->unk40;
    mtx_identity(&this->unk80);
    this->unk80.m[0] = 1.5f;
    this->unk80.m[5] = 1.5f;
    this->unk80.m[10] = 1.5f;
    mrot_x(&this->unk80, ANG(this->unk60.x));
    mrot_y(&this->unk80, ANG(this->unk60.y));
    mrot_z(&this->unk80, ANG(this->unk60.z));
    this->unk50.x += this->unk80.m[1] * this->unk34->unk4;
    this->unk50.y += this->unk80.m[5] * this->unk34->unk4;
    this->unk50.z += this->unk80.m[9] * this->unk34->unk4;
    this->unk50.x *= 0.6f;
    this->unk50.y *= 0.25f;
    this->unk50.z *= 0.7f;
    vec_xform(&this->unk50, &this->unk80, &t);
    this->unk70.x += t.x;
    this->unk70.y += t.y;
    this->unk70.z += t.z;
    if (!(0.0f > this->unk70.y)) {
        return;
    }
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        this->unk1C = pm;
    }
}

}
