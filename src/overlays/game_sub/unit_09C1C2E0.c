/* unit_09C1C2E0: 0x09C1C2E0-0x09C1C360, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C2E0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* unit_09C1C2E0: 0x09C1C2E0-0x09C1C360, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C2E0_game_sub.
 */

/* func_09C1C2E0_game_sub: when idx is below func_09C1B600_game_sub(p)'s
 * count, clears bit `bit` of the byte at D_089CC438 + 0x6970A + idx * 0x70.
 * func_09C1B600_game_sub ignores its argument, but p is passed. */
typedef int s32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *);

void func_09C1C2E0_game_sub(Unk09CFB898 *p, s32 idx, s32 bit)
{
    if (idx < func_09C1B600_game_sub(p)) {
        D_089CC438->unk4A0.unk69254.unk8[idx].unkE &= (s8)~(1 << bit);
    }
}
