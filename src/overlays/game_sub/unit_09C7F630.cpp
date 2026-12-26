/* unit_09C7F630: 0x09C7F630-0x09C7F670, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F630_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C7F630_game_sub: calls the pointer to member at +0x1B0 when set. */
#include "unk_lists.h"

void Unk089BDE18::func_09C7F630_game_sub() {
    if (this->unk1B0) {
        (this->*this->unk1B0)();
    }
}
