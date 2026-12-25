/* unit_09C1BFE8: 0x09C1BFE8-0x09C1C020, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1BFE8_game_sub.
 */
#include "unk_village.h"

/* func_09C1BFE8_game_sub: returns the s16 entry a1 of D_09CCF516_game_sub
 * for 1 <= a1 <= 5, 0 otherwise (a0 unused). */

typedef int s32;
typedef short s16;

extern s16 D_09CCF516_game_sub[];

s32 func_09C1BFE8_game_sub(Unk09CFB898 *a0, s32 a1)
{
    if (a1 <= 0 || a1 > 5) {
        return 0;
    }
    return D_09CCF516_game_sub[a1];
}
