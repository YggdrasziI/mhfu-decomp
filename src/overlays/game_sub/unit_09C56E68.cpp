/* unit_09C56E68: 0x09C56E68-0x09C56EA8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C56E68_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C56E68_game_sub: calls the pointer to member at +0x4C when set. */

#include "unk_nodes.h"

extern "C" {

void func_09C56E68_game_sub(Unk09D19760_19030_0 *arg0)
{
    if (arg0->unk4C) {
        (arg0->*arg0->unk4C)();
    }
}

}
