/* unit_09CBB0F8: 0x09CBB0F8-0x09CBB178, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB0F8_game_sub.
 */

/* func_09CBB0F8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears +0x38 and +0x3C, calls virtual slot 4 of
 * the object, then stores the pointer to member &C::v4 ({0, 0x18, 0}) at
 * +0x1C if __ptmf_test passes.
 * Owns D_09CF8518_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */

#include "unk_nodes.h"

typedef short s16;
typedef int s32;

typedef void (Unk089BE1D0::*PMF)();

struct Obj : Unk089BE1D0 {
    char pad34[0x4];
    s16 h38;
    char pad3A[0x2];
    s32 w3C;
};

extern "C" {

void func_09CBB0F8_game_sub(Obj *o)
{
    o->h38 = 0;
    o->w3C = 0;
    o->vfunc_18();
    PMF pm = &Unk089BE1D0::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

}
