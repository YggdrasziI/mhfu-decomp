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
    for (i = 0; i < 3; i++) {
        if (D_089CC438->unk4A0.unk6974C[i].unk0 != 0 && D_089CC438->unk4A0.unk6974C[i].unk10 == id) {
            return 1;
        }
    }
    return 0;
}
