/* unit_09C1B3A0: 0x09C1B3A0-0x09C1B3E8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B3A0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1B3A0_game_sub: returns 1 when func_09C1C108_game_sub(a0) is zero
 * and the word at D_089CC438 + 0x696F4 equals 1; forwards a0 untouched. */

typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C1C108_game_sub(Unk09CFB898 *);

s32 func_09C1B3A0_game_sub(Unk09CFB898 *a0)
{
    return func_09C1C108_game_sub(a0) == 0 && D_089CC438->unk4A0.unk69254.unk0 == 1;
}
