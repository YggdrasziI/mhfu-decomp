/* unit_09CBE5D8: 0x09CBE5D8-0x09CBE670, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBE5D8_game_sub.
 */

/* func_09CBE5D8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Clears the halfwords at 0x4E,
 * 0x50 and 0x52, clears the byte at 0x4C when bit 0x80 of the word at 0x28
 * is set, calls the virtual method v4 and stores &C::v4 at 0x1C if
 * __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF8658_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF8658_game_sub + D_09CF8660_game_sub).
 * Structure and member names are hypotheses read from the code.
 */

#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef void (Unk089BACBC::*PMF)();

static inline void set_pm(Unk089BE2B0 *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CBE5D8_game_sub */
void Unk089BE2B0::vfunc_14() {
    this->unk50 = 0;
    this->unk52 = 0;
    this->unk4E = 0;
    if (this->unk28 & 0x80) {
        this->unk4C = 0;
    }
    this->vfunc_18();
    set_pm(this);
}
