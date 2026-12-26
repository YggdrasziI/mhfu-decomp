/* unit_09C9C018: 0x09C9C018-0x09C9C068, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C018_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C9C018_game_sub: dispatches on the byte at +0x24 of the object:
 * kinds 11 and 0 go to func_09CA2870_game_sub, every other kind to
 * func_09CA3938_game_sub.
 */

typedef unsigned char u8;

extern "C" {

void Unk089BDFD0::func_09C9C018_game_sub(Unk09D19760_19BC0 *arg1) {
    u8 kind = this->unk24;

    switch (kind) {
    case 0:
    case 11:
        this->func_09CA2870_game_sub(arg1);
        break;
    default:
        this->func_09CA3938_game_sub(arg1);
        break;
    }
}

}
