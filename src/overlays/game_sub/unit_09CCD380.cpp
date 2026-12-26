/* unit_09CCD380: 0x09CCD380-0x09CCD410, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD380_game_sub.
 */

/* unit_09CCD380: func_09CCD380_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Sets the fields at +0x4/+0x8/+0xC to 3, 0, 0, stores a constant pointer
 * to a VIRTUAL member at +0x1C when __ptmf_test accepts it, then stores
 * arg1 at +0x34. The compiler emits {0, 0x14, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF91E8
 * (D_09CF91E8_game_sub and the first word of D_09CF91F0_game_sub in the
 * split), with no relocation. Offset 0x14 is the fourth virtual function
 * (8-byte vtable header). C is a placeholder class (vptr at +0); v0..v3 are placeholder
 * names and are never referenced as symbols.
 */

#include "unk_effects.h"

typedef int s32;
typedef void (Unk089BACBC::*PMF)();
extern "C" {

void Unk089BE630::func_09CCD380_game_sub(Unk089BE630_34 *arg1) {
    PMF pm;
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk34 = arg1;
}
}
