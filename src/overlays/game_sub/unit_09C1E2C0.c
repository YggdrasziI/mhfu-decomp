/* unit_09C1E2C0: 0x09C1E2C0-0x09C1E2F0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E2C0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1E2C0_game_sub (overlay game_sub, ULES01213)
 *
 * Returns 1 when the signed byte at +0x696FC of entry i (0x70-byte stride)
 * of the D_089CC438 block is non-zero. a0 is unused (callers pass it).
 */

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;

u8 func_09C1E2C0_game_sub(Unk09CFB898 *a0, s32 i)
{
    return D_089CC438->unk4A0.unk69254.unk8[i].unk0 != 0;
}
