/* unit_09CBF9E8: 0x09CBF9E8-0x09CBFA80, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBF9E8_game_sub.
 */

/* func_09CBF9E8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Copies the quad pointed to by the
 * word at 0x34 to 0x40 (lv.q / sv.q), clears the byte at 0x38 and the
 * halfword at 0x3A, calls the virtual method v4 and stores &C::v4 at 0x1C
 * if __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF87E8_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF87E8_game_sub + D_09CF87F0_game_sub).
 * Structure and member names are hypotheses read from the code.
 */

#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef void (Unk089BACBC::*PMF)();

static inline void set_pm(Unk089BE310 *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CBF9E8_game_sub */
void Unk089BE310::vfunc_14() {
    vec_copy(&this->unk40, &this->unk34->unk0);
    this->unk38 = 0;
    this->unk3A = 0;
    this->vfunc_18();
    set_pm(this);
}
