/* unit_09C6BFF0: 0x09C6BFF0-0x09C6C02C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6BFF0_game_sub.
 */
/* func_09C6BFF0_game_sub: calls the pointer to member at +0x210 when set. */
#include "unk_lists.h"

void Unk089BDD50::func_09C6BFF0_game_sub() {
    if (this->unk210) {
        (this->*this->unk210)();
    }
}
