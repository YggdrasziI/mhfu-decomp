/* unit_09C85BD8: 0x09C85BD8-0x09C85C28, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85BD8_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C85BD8_game_sub: calls the pointer to member at +0xB0 with one
 * argument when set. */
#include "unk_lists.h"

void Unk089BDE40::func_09C85BD8_game_sub(Unk09D19760_19BC0 *arg1) {
    if (this->unkB0) {
        (this->*this->unkB0)(arg1);
    }
}
