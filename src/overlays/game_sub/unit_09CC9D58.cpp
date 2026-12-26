/* unit_09CC9D58: 0x09CC9D58-0x09CC9DF8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC9D58_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

/* func_09CC9D58_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Compares the pointer to member at +0x1C with a
 * constant pointer to the fifth virtual member ({0, 0x18, 0}, 12 bytes of
 * the unit's .data at 0x09CF9048); when equal, the halfword at *(+0x34) is
 * 1 and the halfword at +0x3A is not negative, calls
 * func_0884CBD8(D_089CBFFC, 7, obj, obj + 0x40, 0). C and v0..v4 are
 * placeholder names.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

/* func_09CC9D58_game_sub */
void Unk089BE550::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (**(u16 **)((char *)this + 0x34) == 1 && *(s16 *)((char *)this + 0x3A) >= 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
        }
    }
}
}
