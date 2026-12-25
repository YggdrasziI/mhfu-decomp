/* unit_09C1A820: 0x09C1A820-0x09C1A8B8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A820_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1A820_game_sub: picks the u16 id list of entry a2 in D_089B1EE8
 * (a1 == 0) or D_089B1F14 (a1 != 0); returns 1 when func_0884FE80 accepts
 * every id up to the 0 terminator, 0 otherwise. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern u16 *D_089B1EE8[];
extern u16 *D_089B1F14[];
extern s32 func_0884FE80(Unk089CC438 *, u16);

s32 func_09C1A820_game_sub(Unk09CFB798 *a0, u8 a1, u8 a2)
{
    u16 *p;

    if (a1 == 0) {
        p = D_089B1EE8[a2];
    } else {
        p = D_089B1F14[a2];
    }
    while (*p != 0) {
        if ((u8)func_0884FE80(D_089CC438, *p) == 0) {
            return 0;
        }
        p++;
    }
    return 1;
}
