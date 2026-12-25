/* unit_09C25E70: 0x09C25E70-0x09C25EE8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C25E70_game_sub.
 */
#include "unk_village.h"

/* unit_09C25E70: 0x09C25E70-0x09C25EE8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C25E70_game_sub.
 */

/* func_09C25E70_game_sub: counts the bits set among the low 36 bits of the
 * 64-bit mask (a0 unused). */

typedef int s32;
typedef unsigned long long u64;

s32 func_09C25E70_game_sub(Unk09CFBBC8 *a0, u64 mask)
{
    u64 bit;
    u64 i;
    u64 n;

    i = 0;
    bit = 1;
    n = 0;
    do {
        if (mask & bit) {
            n++;
        }
        i++;
        bit <<= 1;
    } while (i < 36);
    return n;
}
