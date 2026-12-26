/* unit_09CC8400: 0x09CC8400-0x09CC8490, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC8400_game_sub.
 */

/* unit_09CC8400: func_09CC8400_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Sets the fields at +0x4/+0x8/+0xC to 3, 0, 0, stores a constant pointer
 * to a VIRTUAL member at +0x1C when __ptmf_test accepts it, clears +0x28,
 * then stores arg1 at +0x34. The compiler emits {0, 0x14, 0} (this delta,
 * vtable slot offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9008, with
 * no relocation. Offset 0x14 is the fourth virtual function (8-byte vtable
 * header). C is a placeholder class (vptr at +0); v0..v3 are placeholder
 * names and are never referenced as symbols.
 */

#include "unk_effects.h"

typedef int s32;
typedef void (Unk089BACBC::*PMF)();
extern "C" {

void Unk089BE510::func_09CC8400_game_sub(Unk089BE510_34 *arg1) {
    PMF pm;
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk28 = 0;
    this->unk34 = arg1;
}
}
