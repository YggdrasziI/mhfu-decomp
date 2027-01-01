/* unit_09D22830: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22830_em75.
 * Owns a pointer to virtual member at 0x09D53DB0 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned.
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

#include "unk_lists.h"
#include "unk_records.h"
#include "unk_objects.h"

typedef void (Unk09D19760_19030_0::*PMF)();

extern UnkRec1D0_A D_09BB89B0_game_task[];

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

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void set_pm(Unk089BF2EC *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BF2EC::vfunc_1C() {
    UnkObj_A *owner;
    f32 s;

    this->unk10.y = this->unkC->unk2CC;
    this->unk38 = 0;
    this->unk3A = 0;
    owner = this->unkC;
    s = owner->unk220.x / D_09BB89B0_game_task[owner->unk1E8].unk40[0];
    vec_set(&this->unk60, s, s, s, 0.0f);
    if (owner->unk2B8 & 1) {
        vec_scale(&this->unk60, 0.8f);
    }
    this->vfunc_20();
    set_pm(this);
}
