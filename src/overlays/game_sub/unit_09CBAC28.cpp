/* unit_09CBAC28: 0x09CBAC28-0x09CBACC8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBAC28_game_sub.
 */

/* func_09CBAC28_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x4 = 3, clears +0x8/+0xC, stores the
 * pointer-to-member constant &Unk089BACBC::vfunc_14 at +0x1C if __ptmf_test passes, then
 * stores arg1 at +0x28 and arg2 at +0x34.
 * Owns the constant {0, 0x14, 0} = &Unk089BACBC::vfunc_14 (virtual, vtable offset 0x14) at
 * 0x09CF8528 (12 bytes, split by splat as D_09CF8528_game_sub +
 * D_09CF8530_game_sub).
 * C and v0..v3 are placeholders.
 */
#include "unk_effects.h"

typedef int s32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

void Unk089BE1F0::func_09CBAC28_game_sub(s32 arg1, Unk089BE1F0_34 *arg2) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk28 = arg1;
    this->unk34 = arg2;
}

}
