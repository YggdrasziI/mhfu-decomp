/* unit_09CBF708: 0x09CBF708-0x09CBF7E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBF708_game_sub.
 */

/* func_09CBF708_game_sub, overlay game_sub.ovl (ULES01213): adds the angle
 * step (+0x3C) to the angle (+0x3A), rotates the offset (+0x60) about Y by
 * that angle and writes base (+0x50) plus the rotated offset to +0x40.
 * Names and structures are hypotheses read from the code.
 */

#pragma optimize_for_size off
#include "unk_effects.h"

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef float f32;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

/* func_09CBF708_game_sub */
void Unk089BE2F0::vfunc_18() {
    Vec v;
    u16 d;

    d = this->unk3C;
    this->unk3A += d;
    vec_copy(&this->unk60, &v);
    rot_yp(&v, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
    vec_add(&this->unk50, &v, &this->unk40);
}
