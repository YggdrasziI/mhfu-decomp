/* unit_09CC0318: 0x09CC0318-0x09CC03A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CC0318_game_sub.
 */
#include "unk_effects.h"
#include "unk_sound.h"

#pragma exceptions off

typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
}

/* func_09CC0318_game_sub */
Unk089BE350::~Unk089BE350() {
    if (unk6A == 0) {
        func_08885494(D_08A62D8C, unk54, unk60, unk64, 0);
    }
}
