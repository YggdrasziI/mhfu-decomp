/* unit_09C9C068: 0x09C9C068-0x09C9C0B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C068_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09C9C068_game_sub: dispatches on the byte at +0x24 of the object:
 * kinds 11 and 0 go to func_09CA4D90_game_sub, every other kind to
 * func_09CA4E28_game_sub.
 */

typedef unsigned char u8;

extern "C" {

void Unk089BDFD0::func_09C9C068_game_sub() {
    u8 kind = *((u8 *)(char *)this + 0x24);

    switch (kind) {
    case 0:
    case 11:
        this->func_09CA4D90_game_sub();
        break;
    default:
        this->func_09CA4E28_game_sub();
        break;
    }
}

}
