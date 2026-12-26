/* unit_09CCEA20: 0x09CCEA20-0x09CCEC50, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCEA20_game_sub.
 * C++ (pointer to member). Clears the flags at +0x38..+0x3D, sets the
 * vector at +0x40 to (0, 0, 5, 0), clears the vector at +0x50, then draws
 * x/y/z at +0x50 as base + rand % range from the record at +0x34 (base at
 * +0x10, range at +0x20). Calls the fifth virtual (vtable slot +0x18) and
 * stores the PMF constant {0, 0x18, 0} (12 bytes at D_09CF9278_game_sub,
 * the unit's .data) at +0x1C if __ptmf_test accepts it.
 * Field names are hypotheses.
 */
#include "unk_main.h"
#include "unk_effects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE690 *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CCEA20_game_sub */
void Unk089BE690::vfunc_14() {
    this->unk38 = 0;
    this->unk39 = 0;
    this->unk3C = 0;
    this->unk3A = 0;
    vec_set(&this->unk40, 0.0f, 0.0f, 5.0f, 0.0f);
    vec_zero(&this->unk50);
    this->unk50.x = this->unk34->unk10.x + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk20.x);
    this->unk50.y = this->unk34->unk10.y + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk20.y);
    this->unk50.z = this->unk34->unk10.z + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk20.z);
    (this)->vfunc_18();
    set_pm(this);
}

}
