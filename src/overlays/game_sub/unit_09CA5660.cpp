/* unit_09CA5660: 0x09CA5660-0x09CA56C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5660_game_sub.
 */

/* func_09CA5660_game_sub (game_sub.ovl, ULES01213)
 *
 * Clears the byte at +0x2B of the object, then calls func_09CA5310_game_sub
 * for each of the 7 0x60-byte records that follow it at +0x60.
 */
#include "unk_lists.h"

extern "C" {
typedef unsigned char u8;
typedef short s16;
typedef int s32;

void Unk089BDFD0::func_09CA5660_game_sub()
{
    Unk089BDFD0_60 *e;
    s16 i;

    this->unk2B = 0;
    e = this->unk60;
    for (i = 0; i < 7; i++) {
        this->func_09CA5310_game_sub(e);
        e++;
    }
}

}
