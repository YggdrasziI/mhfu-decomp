/* unit_09CBC010: 0x09CBC010-0x09CBC100, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBC010_game_sub.
 */

/* func_09CBC010_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x4 = 3, clears +0x8/+0xC, stores the
 * pointer-to-member constant &Unk089BACBC::vfunc_14 at +0x1C if __ptmf_test passes, then
 * stores arg1 at +0x28, arg2 at +0x3C, arg3/arg4 as halfwords at +0x34/+0x36
 * and, when bit 0 of +0x28 is set, arg5 at +0x40 and arg6 at +0x38.
 * Owns the constant {0, 0x14, 0} = &Unk089BACBC::vfunc_14 (virtual, vtable offset 0x14) at
 * 0x09CF85D8 (12 bytes, split by splat as D_09CF85D8_game_sub +
 * D_09CF85E0_game_sub).
 * C and v0..v3 are placeholders.
 */
#include "unk_effects.h"

typedef int s32;
typedef short s16;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

void Unk089BE250::func_09CBC010_game_sub(s32 arg1, Vec *arg2, s16 arg3, s16 arg4, Vec *arg5, s16 arg6) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk28 = arg1;
    this->unk3C = arg2;
    this->unk34 = arg3;
    this->unk36 = arg4;
    if (this->unk28 & 1) {
        this->unk40 = arg5;
        *(s16 *)&this->unk38 = arg6;
    }
}

}
