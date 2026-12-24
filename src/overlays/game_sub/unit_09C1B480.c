/* unit_09C1B480: 0x09C1B480-0x09C1B600, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B480_game_sub.
 */
#include "unk_game.h"

/* func_09C1B480_game_sub: switch on the word at D_089CC438 + 0x696F4 (0..7).
 * Cases 3, 4 and 6 search five 0x70-byte records (byte at + 0x696FC) from the
 * last one down for the value 1, 4 or 5; cases 5 and 7 search thirteen records
 * for bit 0x10 or 0x20 set in the byte at + 0x69BEC. Returns the index found,
 * else 0. Case 1 returns the first search counter uninitialised: the original
 * returns $a1 without setting it (a source bug, reproduced as is).
 * Needs the speed setting; one counter local per loop.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;

u16 func_09C1B480_game_sub(void)
{
    Unk089CC438 *g = D_089CC438;
    s32 a;
    s32 b;
    u32 c;
    s32 d;
    u32 e;

    switch (g->unk696F4) {
    case 3:
        for (a = 4; a >= 0; a--) {
            if (*(s8 *)((char *)g + 0x696FC + a * 0x70) == 1)
                return a;
        }
        break;
    case 4:
        for (b = 4; b >= 0; b--) {
            if (*(s8 *)((char *)g + 0x696FC + b * 0x70) == 4)
                return b;
        }
        break;
    case 5:
        for (c = 0; c < 13; c++) {
            if ((((*(s8 *)((char *)g + 0x69BEC + c * 0x70) & 0x10) != 0) ^ 1) == 0)
                return c;
        }
        break;
    case 6:
        for (d = 4; d >= 0; d--) {
            if (*(s8 *)((char *)g + 0x696FC + d * 0x70) == 5)
                return d;
        }
        break;
    case 7:
        for (e = 0; e < 13; e++) {
            if ((((*(s8 *)((char *)g + 0x69BEC + e * 0x70) & 0x20) != 0) ^ 1) == 0)
                return e;
        }
        break;
    case 1:
        return a;
    case 2:
        return 0;
    case 0:
        break;
    }
    return 0;
}
