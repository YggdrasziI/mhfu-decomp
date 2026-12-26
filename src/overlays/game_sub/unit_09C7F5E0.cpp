/* unit_09C7F5E0: 0x09C7F5E0-0x09C7F630, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F5E0_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C7F5E0_game_sub: calls the pointer to member at +0x1A4 with one
 * argument when set. */
#include "unk_lists.h"

void Unk089BDE18::func_09C7F5E0_game_sub(Unk09D19760_19BC0 *arg1) {
    if (this->unk1A4) {
        (this->*this->unk1A4)(arg1);
    }
}
