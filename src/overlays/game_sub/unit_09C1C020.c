/* unit_09C1C020: 0x09C1C020-0x09C1C030, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C020_game_sub.
 */
#include "unk_village.h"

/* func_09C1C020_game_sub: sets the byte +0x65 of a0 to 1 and clears the
 * word +0x68. */

typedef int s32;
typedef unsigned char u8;

void func_09C1C020_game_sub(Unk09CFB898 *a0)
{
    a0->unk65 = 1;
    a0->unk68 = 0;
}
