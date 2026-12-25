/* unit_09C1CAF0: 0x09C1CAF0-0x09C1CB38, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1CAF0_game_sub.
 */
#include "unk_village.h"

typedef int s32;

extern s32 func_09C1BFA0_game_sub(Unk09CFB898 *);

void func_09C1CAF0_game_sub(Unk09CFB898 *a0)
{
    a0->unk70 = 0;
    a0->unk74[0] = -1;
    a0->unk74[1] = -1;
    a0->unk7C = 0;
    a0->unk80 = 0;
    a0->unk84 = 0;
    a0->unk80 = func_09C1BFA0_game_sub(a0) - 1;
}
