/* unit_09CBB470: 0x09CBB470-0x09CBB510, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB470_game_sub.
 */

/* func_09CBB470_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x4 to 3, clears +0x8 and +0xC, stores
 * the pointer to member &Unk089BACBC::vfunc_14 ({0, 0x14, 0}) at +0x1C if __ptmf_test
 * passes, then stores the two arguments at +0x28 and +0x34.
 * Owns D_09CF8558_game_sub (12 bytes, the PMF constant, split by splat as
 * D_09CF8558_game_sub + D_09CF8560_game_sub).
 * Structure and member names are hypotheses read from the code.
 */

#include "unk_effects.h"

typedef int s32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

void Unk089BE210::func_09CBB470_game_sub(s32 a, Unk089BE210_34 *b) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        this->unk1C = pm;
    }
    this->unk28 = a;
    this->unk34 = b;
}

}
