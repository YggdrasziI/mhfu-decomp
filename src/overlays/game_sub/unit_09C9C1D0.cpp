/* unit_09C9C1D0: 0x09C9C1D0-0x09C9C2E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C1D0_game_sub.
 */

/* func_09C9C1D0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). With flag 0x2 set, stores &C::v7 at +0x4C when
 * __ptmf_test passes. Otherwise clears +0x38, calls func_09C9C2E8_game_sub
 * for kinds 0 and 0xB (byte +0x24) or func_09C9C4A0_game_sub for the
 * others, then stores &C::v6 at +0x4C when __ptmf_test passes.
 * Owns two pointer-to-member constants: {0, 0x24, 0} = &C::v7 at
 * 0x09CF5E98 (D_09CF5E98_game_sub + D_09CF5EA0_game_sub) and {0, 0x20, 0}
 * = &C::v6 at 0x09CF5EA8 (D_09CF5EA8_game_sub + D_09CF5EB0_game_sub),
 * .data, 12 bytes each. C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_lists.h"

typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern void func_09C9C2E8_game_sub(Unk09D19760_19030_0 *);
extern void func_09C9C4A0_game_sub(Unk09D19760_19030_0 *);

void Unk089BDFD0::func_09C9C1D0_game_sub() {
    if ((u8)!((this->unk48 & 2) != 0) == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    this->unk38 = 0;
    switch (this->unk24) {
    case 0:
    case 0xB:
        func_09C9C2E8_game_sub(this);
        break;
    default:
        func_09C9C4A0_game_sub(this);
        break;
    }
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
