/* unit_09CC9408: 0x09CC9408-0x09CC94C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC9408_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

/* unit_09CC9408: func_09CC9408_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9018, with no
 * relocation (same shape as func_09CC6500_game_sub). When equal, calls
 * func_0884CBD8(D_089CBFFC, 7 or 6, obj, obj + 0x50, 0) when the halfword
 * at +0x38 is 1 or 2. C is a placeholder class.
 */

typedef int s32;
typedef unsigned short u16;
typedef void (Unk089BACBC::*PMF)();
extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

/* func_09CC9408_game_sub */
void Unk089BE530::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (*(u16 *)((char *)this + 0x38) == 1) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x50, 0);
        } else if (*(u16 *)((char *)this + 0x38) == 2) {
            func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)this, (char *)this + 0x50, 0);
        }
    }
}
}
