/* unit_09C85C28: 0x09C85C28-0x09C85C68, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85C28_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C85C28_game_sub: calls the pointer to member at +0xBC when set. */
#include "unk_lists.h"

void Unk089BDE40::func_09C85C28_game_sub() {
    if (this->unkBC) {
        (this->*this->unkBC)();
    }
}
