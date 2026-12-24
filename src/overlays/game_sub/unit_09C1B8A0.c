/* unit_09C1B8A0: 0x09C1B8A0-0x09C1B8C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B8A0_game_sub.
 */
#include "unk_game.h"

/* func_09C1B8A0_game_sub: sets the byte +0x69936 of D_089CC438 to 1. */

typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

void func_09C1B8A0_game_sub(void)
{
    D_089CC438->unk4A0.unk69254.unk242 = 1;
}
