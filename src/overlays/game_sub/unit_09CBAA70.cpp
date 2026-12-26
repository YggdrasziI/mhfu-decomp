/* unit_09CBAA70: 0x09CBAA70-0x09CBAAF0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBAA70_game_sub.
 */

/* func_09CBAA70_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears +0x38 and +0x3A, calls virtual slot 4
 * of the object, then stores the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C if
 * __ptmf_test passes.
 * Owns the PMF constant D_09CF84E8_game_sub + D_09CF84F0_game_sub (12 bytes).
 * Structure and member names are hypotheses read from the code.
 */

#include "unk_effects.h"

typedef short s16;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

/* func_09CBAA70_game_sub */
void Unk089BE1B0::vfunc_14() {
    this->unk38 = 0;
    this->unk3A = 0;
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

}
