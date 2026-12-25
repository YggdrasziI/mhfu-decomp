/* unit_09C1C048: 0x09C1C048-0x09C1C058, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C048_game_sub.
 */
#include "unk_village.h"

/* func_09C1C048_game_sub: increments the word +0x68 of a0. */

typedef int s32;
typedef unsigned char u8;

void func_09C1C048_game_sub(Unk09CFB898 *a0)
{
    a0->unk68 += 1;
}
