/* unit_09CCA418: 0x09CCA418-0x09CCA490, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA418_game_sub.
 */
#include "unk_nodes.h"

/* unit_09CCA418: func_09CCA418_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the halfword at +0x52 and the word at +0x58, then stores a
 * constant pointer to a VIRTUAL member at +0x1C when __ptmf_test accepts
 * it. The compiler emits {0, 0x18, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CF9088. Offset 0x18 is
 * the fifth virtual function (8-byte vtable header). C is a placeholder
 * class; v0..v4 are placeholder names never referenced as symbols.
 */

typedef int s32;
typedef short s16;
typedef void (Unk089BE1D0::*PMF)();
extern "C" {

void func_09CCA418_game_sub(Unk089BE1D0 *arg0) {
    PMF pm;
    *(s16 *)((char *)arg0 + 0x52) = 0;
    *(s32 *)((char *)arg0 + 0x58) = 0;
    pm = &Unk089BE1D0::vfunc_18;
    if (pm) {
        arg0->unk1C = pm;
    }
}
}
