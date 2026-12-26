/* unit_09CCA418: 0x09CCA418-0x09CCA490, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA418_game_sub.
 */

/* unit_09CCA418: func_09CCA418_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the halfword at +0x52 and the word at +0x58, then stores a
 * constant pointer to a VIRTUAL member at +0x1C when __ptmf_test accepts
 * it. The compiler emits {0, 0x18, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CF9088. Offset 0x18 is
 * the fifth virtual function (8-byte vtable header). C is a placeholder
 * class; v0..v4 are placeholder names never referenced as symbols.
 */

#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef void (Unk089BACBC::*PMF)();
extern "C" {

/* func_09CCA418_game_sub */
void Unk089BE570::vfunc_14() {
    PMF pm;
    *(s16 *)((char *)this + 0x52) = 0;
    *(s32 *)((char *)this + 0x58) = 0;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}
}
