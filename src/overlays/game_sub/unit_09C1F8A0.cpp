/* unit_09C1F8A0: 0x09C1F8A0-0x09C1F918, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F8A0_game_sub.
 */
#include "unk_village.h"

/* func_09C1F8A0_game_sub: 0x09C1F8A0-0x09C1F914, overlay game_sub.ovl (ULES01213)
 * Resets two flags, then stores a pointer to member read from data.
 */

void Unk09CFBBC8::func_09C1F8A0_game_sub() {
    this->unk150 = 0;
    this->unk157 = 0;
    Unk09CFBBC8_308 pm = &Unk09CFBBC8::func_09C1F918_game_sub;

    if (pm) {
        this->unk308 = pm;
    }
}
