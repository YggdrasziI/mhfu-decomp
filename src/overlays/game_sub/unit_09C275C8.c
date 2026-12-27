/* unit_09C275C8: 0x09C275C8-0x09C27610, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C275C8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C275C8_game_sub: counts the three 0x70-byte records at
 * D_089CC438 + 0x69BEC whose signed byte is not zero. */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

#pragma optimize_for_size off

u8 func_09C275C8_game_sub(Unk09CFBBC8 *arg0)
{
    u8 n;
    u32 i;

    n = 0;
    for (i = 0; i < 3; i++) {
        if (D_089CC438->unk4A0.unk6974C[i].unk0 != 0)
            n++;
    }
    return n;
}
