/* unit_09CC3B28: 0x09CC3B28-0x09CC3BA8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3B28_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

/* unit_09CC3B28: func_09CC3B28_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8D90, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 6, obj, obj + 0x40,
 * 1); the fifth argument reuses the register holding the constant true.
 * C is a placeholder class (vptr at +0); v0..v4 are placeholder names and
 * are never referenced as symbols. Same shape as func_09CBCAA8_game_sub.
 */

typedef int s32;
typedef void (Unk089BACBC::*PMF)();
extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

/* func_09CC3B28_game_sub */
void Unk089BE3F0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
    }
}
}
