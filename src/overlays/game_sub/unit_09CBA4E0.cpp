/* unit_09CBA4E0: 0x09CBA4E0-0x09CBA570, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBA4E0_game_sub.
 */

/* func_09CBA4E0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: sets 0x4..0xC, then stores the pointer to member {0, 0x14, 0}
 * (D_09CF84F8_game_sub, 12 bytes of the unit's .data: a virtual member,
 * fourth slot) at 0x1C when non-null, and the second argument at 0x34.
 * C is a placeholder class; field names are hypotheses.
 */
#include "unk_effects.h"

typedef int s32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

void Unk089BE1B0::func_09CBA4E0_game_sub(Unk089BE1B0_34 *a1) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk34 = a1;
}

}
