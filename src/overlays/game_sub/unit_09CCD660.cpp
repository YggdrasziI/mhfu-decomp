/* unit_09CCD660: 0x09CCD660-0x09CCD6E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD660_game_sub.
 */

/* func_09CCD660_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears +0x40/+0x44/+0x48 and the halfword at
 * +0x38, calls the fifth virtual function of the object (vtable offset
 * 0x18), then stores the pointer-to-member constant &C::v4 at +0x1C if
 * __ptmf_test passes.
 * Owns the constant {0, 0x18, 0} = &C::v4 (virtual, vtable offset 0x18) at
 * 0x09CF91D8 (12 bytes, split by splat as D_09CF91D8_game_sub +
 * D_09CF91E0_game_sub). C and v0..v4 are placeholders.
 */
#include "unk_effects.h"

typedef int s32;
typedef short s16;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

/* func_09CCD660_game_sub */
void Unk089BE630::vfunc_14() {
    *(s32 *)((char *)this + 0x40) = 0;
    *(s32 *)((char *)this + 0x44) = 0;
    *(s32 *)((char *)this + 0x48) = 0;
    *(s16 *)((char *)this + 0x38) = 0;
    ((Unk089BACBC *)(char *)this)->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

}
