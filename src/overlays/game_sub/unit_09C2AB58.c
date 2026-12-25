/* unit_09C2AB58: 0x09C2AB58-0x09C2ABC8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2AB58_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C2AB58_game_sub: index (0..9) of the lowest bit set in the halfword
 * +0xC of a0 and clear in the halfword +0x6A2E6 of D_089CC438; -1 if none. */

typedef int s32;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

s32 func_09C2AB58_game_sub(Unk09CFBBF0 *a0)
{
    u16 m;
    s32 i;

    m = a0->unkC & ~D_089CC438->unk4A0.unk69D98.unkAE;
    if (m == 0) {
        return -1;
    }
    i = 0;
    do {
        if (((m & (1 << i)) != 0) ^ 1) {
            continue;
        }
        return i;
    } while (++i < 10);
    return -1;
}
