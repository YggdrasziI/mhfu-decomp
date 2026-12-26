/* unit_09C6BFA0: 0x09C6BFA0-0x09C6BFEC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6BFA0_game_sub.
 */
/* func_09C6BFA0_game_sub: calls the pointer to member at +0x204 with one
 * argument when set. */
#include "unk_lists.h"

void Unk089BDD50::func_09C6BFA0_game_sub(Unk09D19760_19BC0 *arg1) {
    if (this->unk204) {
        (this->*this->unk204)(arg1);
    }
}
