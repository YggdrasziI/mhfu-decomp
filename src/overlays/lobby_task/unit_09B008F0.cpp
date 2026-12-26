/* unit_09B008F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): two functions, func_09B008F0_lobby_task and func_09B009B0_lobby_task: both
 * set the member function of the particle from the one constant at 0x09B0E4A0.
 * They set up a falling particle, with its scale and parameter block or from an initial state block.
 * Names are hypotheses read from the code.
 */
#include "unk_vec.h"
#include "unk_effects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_handler(Unk089BB28C *o) {
    PMF pm = &Unk089BACBC::vfunc_14;

    if (pm) {
        o->unk1C = pm;
    }
}

void Unk089BB28C::func_09B008F0_lobby_task(u16 kind, u8 type, f32 scale, Unk089BB28C_4C *param) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    set_handler(this);
    this->unk28 = kind;
    this->unk34 = type;
    this->unk44 = scale;
    this->unk4C = param;
}

void Unk089BB28C::func_09B009B0_lobby_task(Unk09B009B0_1 *in) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    set_handler(this);
    this->unk28 = 0x10000;
    this->unk34 = 0;
    this->unk44 = in->unk0;
    this->unk40 = in->unk4;
    this->unk3C = in->unk8;
    this->unk48 = in->unkC;
    vec_copy(&in->unk10, &this->unk60);
    vec_copy(&in->unk20, &this->unk80);
    vec_copy(&in->unk30, &this->unk90);
}
