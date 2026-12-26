/* unit_09C64858: func_09C64858_game_sub, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function.
 */
#include "unk_lists.h"

/* func_09C64858_game_sub: adds the fourth argument to the halfword *a2,
 * then increments the halfword *a4 when the halfword at 0x3A of the second
 * argument is non-zero. The first argument is unused. */

typedef int s32;
typedef unsigned short u16;
typedef short s16;

extern "C" {

void Unk089BDC60::func_09C64858_game_sub(Unk089BDC60_60 *arg1, s16 *arg2, s16 arg3, s16 *arg4)
{
    *arg2 += arg3;
    if (*(u16 *)((char *)arg1 + 0x3A) != 0) {
        *arg4 += 1;
    }
}

}
