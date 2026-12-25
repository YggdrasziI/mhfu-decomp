/* unit_09C1E350: 0x09C1E350-0x09C1E368, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E350_game_sub.
 */
#include "unk_village.h"

/* func_09C1E350_game_sub (overlay game_sub, ULES01213)
 *
 * Returns 1 when the word at +0xD4 of p equals the byte k.
 */

typedef int s32;
typedef unsigned char u8;

u8 func_09C1E350_game_sub(Unk09CFB898 *p, u8 k)
{
    return p->unkD4 == k;
}
