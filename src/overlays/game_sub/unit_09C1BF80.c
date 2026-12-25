/* unit_09C1BF80: 0x09C1BF80-0x09C1BF90, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1BF80_game_sub.
 */
#include "unk_village.h"

/* func_09C1BF80_game_sub: sets the byte +0x64 of a0 to 1. */

typedef unsigned char u8;

void func_09C1BF80_game_sub(Unk09CFB898 *a0)
{
    a0->unk64 = 1;
}
