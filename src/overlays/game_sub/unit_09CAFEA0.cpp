/* unit_09CAFEA0: 0x09CAFEA0-0x09CAFFA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAFEA0_game_sub.
 */

/* func_09CAFEA0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). If bit 1 of +0x48 is set, stores the
 * pointer to member D_09CF6998_game_sub at +0x4C (if __ptmf_test passes);
 * otherwise sets +0x38 to -1, sets bit 4 of +0x48, calls the virtual at
 * +0x20 and stores D_09CF69A8_game_sub at +0x4C. Names are hypotheses.
 */

#include "unk_lists.h"

typedef int s32;
typedef float f32;

typedef struct F2 { f32 a, b; } F2;
typedef struct F3 { f32 a, b, c; } F3;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern F2 D_09CF6998_game_sub;
extern F2 D_09CF69A8_game_sub;


void Unk089BE070::vfunc_1C() {
    if (!(bool)(this->unk48 & 2) == 0) {
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                this->unk4C = pm;
            }
        }
        return;
    }
    this->unk38 = -1;
    this->unk48 |= 0x10;
    this->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
