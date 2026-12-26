/* unit_09CCA538: 0x09CCA538-0x09CCA5D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA538_game_sub.
 */

/* func_09CCA538_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets 4 to 3 and clears 8 and 0xC, stores the
 * pointer to member &Unk089BACBC::vfunc_14 ({0, 0x14, 0}) at +0x1C if __ptmf_test passes,
 * then keeps the argument pointer at +0x34 and its first word at +0x28.
 * Owns D_09CF90C8_game_sub (12 bytes, the PMF constant, with
 * D_09CF90D0_game_sub as its last word).
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_effects.h"

typedef int s32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

void Unk089BE590::func_09CCA538_game_sub(Unk089BE590_34 *p) {
    PMF pm;

    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        this->unk1C = pm;
    }
    this->unk34 = p;
    this->unk28 = p->unk0;
}

}
