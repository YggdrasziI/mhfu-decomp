/* unit_09CBDA08: 0x09CBDA08-0x09CBDA88, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBDA08_game_sub.
 */

/* func_09CBDA08_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears +0x38, stores the bit pattern of 0.4f at +0x50, then stores
 * the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C if __ptmf_test passes.
 * Owns D_09CF8628_game_sub and D_09CF8630_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */

#include "unk_nodes.h"

typedef short s16;
typedef int s32;

typedef void (Unk089BACBC::*PMF)();

struct Obj : Unk089BACBC {
    char pad34[0x4];
    s16 h38;
    char pad3A[0x16];
    s32 w50;
};

extern "C" {

void func_09CBDA08_game_sub(Obj *o)
{
    o->h38 = 0;
    o->w50 = 0x3ECCCCCD; /* 0.4f */
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

}
