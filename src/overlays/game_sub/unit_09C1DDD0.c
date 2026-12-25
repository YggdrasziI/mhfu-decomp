/* unit_09C1DDD0: 0x09C1DDD0-0x09C1DE50, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1DDD0_game_sub.
 */
#include "unk_village.h"

/* func_09C1DDD0_game_sub (overlay game_sub, ULES01213)
 *
 * For each of the five slots i that passes func_09C1E2C0_game_sub and whose
 * byte func_09C1DD40_game_sub(p, i) is 1, calls func_09C1C168_game_sub(p, i).
 */

typedef int s32;
typedef unsigned char u8;

extern u8 func_09C1E2C0_game_sub(Unk09CFB898 *, s32);
extern u8 func_09C1DD40_game_sub(Unk09CFB898 *, s32);
extern void func_09C1C168_game_sub(Unk09CFB898 *, s32);

void func_09C1DDD0_game_sub(Unk09CFB898 *p)
{
    s32 i;

    for (i = 0; i < 5; i++) {
        if (func_09C1E2C0_game_sub(p, i) == 1 && func_09C1DD40_game_sub(p, i) == 1) {
            func_09C1C168_game_sub(p, i);
        }
    }
}
