/* unit_09C1DD50: 0x09C1DD50-0x09C1DDD0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1DD50_game_sub.
 */
#include "unk_village.h"

/* func_09C1DD50_game_sub (overlay game_sub, ULES01213)
 *
 * Returns 1 when one of the five slots i passes func_09C1E2C0_game_sub and
 * its byte func_09C1DD40_game_sub(p, i) is 1, otherwise 0.
 */

typedef int s32;
typedef unsigned char u8;

extern u8 func_09C1E2C0_game_sub(Unk09CFB898 *, s32);
extern u8 func_09C1DD40_game_sub(Unk09CFB898 *, s32);

s32 func_09C1DD50_game_sub(Unk09CFB898 *p)
{
    s32 i;

    i = 0;
    do {
        if (func_09C1E2C0_game_sub(p, i) == 1 && func_09C1DD40_game_sub(p, i) == 1) {
            return 1;
        }
        i++;
    } while (i < 5);
    return 0;
}
