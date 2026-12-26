/* unit_09CCCDE0: 0x09CCCDE0-0x09CCCE60, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCCDE0_game_sub.
 */

/* func_09CCCDE0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets the fields at +0x4/+0x8/+0xC to 3, 0, 0 and
 * stores the constant pointer to VIRTUAL member &Unk089BACBC::vfunc_14 ({0, 0x14, 0}, 12
 * bytes of the unit's .data at 0x09CF91B8) at +0x1C when __ptmf_test accepts
 * it. C is a placeholder class; offsets are raw, meanings are hypotheses.
 */

#include "unk_effects.h"

typedef int s32;
typedef void (Unk089BACBC::*PMF)();
extern "C" {

void Unk089BE610::func_09CCCDE0_game_sub() {
    PMF pm;
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
}
}
