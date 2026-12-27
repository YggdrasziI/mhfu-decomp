/* unit_09CC3800: 0x09CC3800-0x09CC38A0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3800_game_sub.
 */

/* func_09CC3800_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets the word at 0x4 to 3, clears 0x8 and 0xC,
 * stores a pointer to member at 0x1C if __ptmf_test passes, then stores
 * arg1 at 0x28 and arg2 at 0x34.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x14, 0},
 * 12 bytes of the unit's .data at 0x09CF8DB0 (split by splat as
 * D_09CF8DB0_game_sub + D_09CF8DB8_game_sub); offset 0x14 is the fourth
 * virtual function. C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_effects.h"

typedef int s32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

void Unk089BE3F0::func_09CC3800_game_sub(s32 arg1, Unk089BE3F0_34 *arg2) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        this->unk1C = pm;
    }
    this->unk28 = arg1;
    this->unk34 = arg2;
}

}
