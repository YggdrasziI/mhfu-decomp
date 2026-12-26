/* unit_09CBBF88: 0x09CBBF88-0x09CBC010, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBBF88_game_sub.
 */
#include "unk_effects.h"
#include "unk_sound.h"

#pragma exceptions off

typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
}

/* func_09CBBF88_game_sub */
Unk089BE250::~Unk089BE250() {
    if (unk60 != 0) {
        func_08885494(D_08A62D8C, 6, 0x80, 0, 0);
    }
}
