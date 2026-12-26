/* unit_09CBE558: 0x09CBE558-0x09CBE5D8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBE558_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

/* func_09CBE558_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at +0x1C equals
 * &C::v4 ({0, 0x18, 0}), calls
 * func_0884CBD8(D_089CBFFC, o->unk34, o, o->unk44, 1).
 * Owns D_09CF8648_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef int s32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, u8, UnkObj_A *, float *, s32);

/* func_09CBE558_game_sub */
void Unk089BE2B0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;

    if ((u8)(this->unk1C == pm) == 1) {
        func_0884CBD8(D_089CBFFC, this->unk34, (UnkObj_A *)this, &this->unk44->unk0, 1);
    }
}

}
