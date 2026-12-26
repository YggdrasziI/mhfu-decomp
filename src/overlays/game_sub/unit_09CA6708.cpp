/* unit_09CA6708: 0x09CA6708-0x09CA6768, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6708_game_sub.
 */

/* func_09CA6708_game_sub: sets the byte at 0x2B of p to 2, then passes the
 * 0x60-byte records at 0x120 of p (indices 2 to 7) to func_09CA6690_game_sub. */
#include "unk_lists.h"

extern "C" {
typedef unsigned char u8;
typedef short s16;

void Unk089BDFD0::func_09CA6708_game_sub()
{
    Unk089BDFD0_60 *e;
    s16 i;

    e = &this->unk60[2];
    i = 2;
    this->unk2B = i;
    do {
        this->func_09CA6690_game_sub(e);
        i++;
        e++;
    } while (i < 8);
}

}
