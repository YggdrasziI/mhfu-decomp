#include "unk_lists.h"
#pragma optimize_for_size off
/* unit_09D1D5B8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D5B8_em75.
 * Start of an effect object: angle vector from the owner's heading, three
 * cleared bytes, two pairs of list pointers, virtual call, then the update
 * handler.
 * Owns a pointer to virtual member at 0x09D52C10 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D52C10_em75 + D_09D52C18_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BF24C *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;

    if (pm) {
        o->unk4C = pm;
    }
}

extern Unk09D19760 *D_09D19760;

void Unk089BF24C::func_09D1D5B8_em75() {
    vec_set(&this->unkB0, 0.0f, ANG(*(s32 *)(((char *)this->unkC) + 0x1F4)), 0.0f, 0.0f);
    this->unk60[0] = 0;
    this->unk60[1] = 0;
    this->unk60[2] = 0;
    this->unkC0[0] = this->unk2C;
    this->unkC0[1] = &D_09D19760->unk19040[0];
    this->unkC8[0] = this->unk30;
    this->unkC8[1] = &D_09D19760->unk19460[0];
    this->vfunc_20();
    set_pm(this);
}
