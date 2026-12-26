/* unit_09C85D28: 0x09C85D28-0x09C85D80, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85D28_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C85D28_game_sub (game_sub.ovl, ULES01213) */

extern "C" {

void Unk089BDE40::func_09C85D28_game_sub() {
    switch (this->unk24) {
    default:
        this->func_09C85D80_game_sub();
        break;
    case 3:
        this->func_09C88848_game_sub();
        break;
    case 4:
        this->func_09C88C98_game_sub();
        break;
    }
}

}
