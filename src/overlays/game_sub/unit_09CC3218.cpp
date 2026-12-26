/* unit_09CC3218: 0x09CC3218-0x09CC32A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3218_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

/* unit_09CC3218: func_09CC3218_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8D30, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal and the byte at +0x38 is 1, calls
 * func_0884CBD8(D_089CBFFC, 8, obj, obj + 0x50, 1). C is a placeholder
 * class (vptr at +0); v0..v4 are placeholder names and are never
 * referenced as symbols.
 */

typedef int s32;
typedef unsigned char u8;
typedef void (Unk089BACBC::*PMF)();
extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

/* func_09CC3218_game_sub */
void Unk089BE3B0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (*(u8 *)((char *)this + 0x38) == 1) {
            func_0884CBD8(D_089CBFFC, 8, (UnkObj_A *)(char *)this, (char *)this + 0x50, 1);
        }
    }
}
}
