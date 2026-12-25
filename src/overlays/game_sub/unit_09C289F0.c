/* unit_09C289F0: 0x09C289F0-0x09C28A50, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C289F0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C289F0_game_sub: returns 1 when one of the first three 0x70-byte
 * records at D_089CC438 + 0x69BEC has a non-zero first byte and the
 * halfword at 0x10 equal to id; returns 0 otherwise.
 * The first parameter is unused. Needs the speed setting. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

s32 func_09C289F0_game_sub(Unk09CFBBC8 *a0, u16 id)
{
    u32 i;
    char *base;

    base = (char *)D_089CC438;
    for (i = 0; i < 3; i++) {
        if (*(s8 *)(base + 0x69BEC) != 0 && *(u16 *)(base + 0x69BFC) == id) {
            return 1;
        }
        base += 0x70;
    }
    return 0;
}
