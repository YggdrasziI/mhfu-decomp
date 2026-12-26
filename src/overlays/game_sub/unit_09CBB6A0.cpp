/* unit_09CBB6A0: 0x09CBB6A0-0x09CBB720, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB6A0_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

/* func_09CBB6A0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at +0x1C equals
 * &C::v4 ({0, 0x18, 0}), calls func_0884CBD8(D_089CBFFC, 6, o, o + 0x40, 1).
 * Owns D_09CF8538_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef int s32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

/* func_09CBB6A0_game_sub */
void Unk089BE210::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;

    if ((u8)(this->unk1C == pm) == 1) {
        func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)this, (char *)this + 0x40, 1);
    }
}

}
