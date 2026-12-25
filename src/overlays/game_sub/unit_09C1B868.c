/* unit_09C1B868: 0x09C1B868-0x09C1B888, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B868_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1B868_game_sub: returns 1 when the word +0x696F4 of D_089CC438 is
 * not zero. */

typedef int s32;

extern Unk089CC438 *D_089CC438;

s32 func_09C1B868_game_sub(Unk09CFB898 *a0)
{
    return D_089CC438->unk4A0.unk69254.unk0 != 0;
}
