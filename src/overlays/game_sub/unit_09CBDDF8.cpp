/* unit_09CBDDF8: 0x09CBDDF8-0x09CBDF08, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBDDF8_game_sub.
 */

/* func_09CBDDF8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Initialises an object: state 3, clears 0x8 and
 * 0xC, stores &Unk089BACBC::vfunc_14 at 0x1C if __ptmf_test passes, then copies the
 * arguments into the fields; the ninth argument goes to 0x40 only when bit 0
 * of the word at 0x28 is set.
 * Owns the pointer-to-member constant D_09CF8668_game_sub {0, 0x14, 0}
 * (12 bytes, split by splat as D_09CF8668_game_sub + D_09CF8670_game_sub).
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

static inline void set_pm(Unk089BE2B0 *o) {
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        o->unk1C = pm;
    }
}

void Unk089BE2B0::func_09CBDDF8_game_sub(s32 a1, Unk089BE2B0_44 *a2, u8 a3, s16 a4, s16 a5, s16 a6, u16 a7, unsigned char *a8, Unk089BE2B0_48 *a9) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    set_pm(this);
    this->unk28 = a1;
    this->unk44 = a2;
    this->unk34 = a3;
    this->unk3C = a4;
    this->unk36 = a5;
    this->unk38 = a6;
    this->unk3A = a7;
    this->unk48 = a9;
    if (this->unk28 & 1) {
        this->unk40 = a8;
    }
}
