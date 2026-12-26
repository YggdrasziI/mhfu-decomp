/* unit_09CB1710: 0x09CB1710-0x09CB1790, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1710_game_sub.
 */

/* func_09CB1710_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x38 to -1, calls virtual slot 6 of the
 * object, then stores the pointer to member &C::v6 ({0, 0x20, 0}) at +0x4C
 * if __ptmf_test passes.
 * Owns D_09CF6B00_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */

#include "unk_lists.h"

typedef void (Unk09D19760_19030_0::*PMF)();

void Unk089BE0C0::func_09CB1710_game_sub() {
    this->unk38 = -1;
    this->vfunc_20();
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        this->unk4C = pm;
    }
}
