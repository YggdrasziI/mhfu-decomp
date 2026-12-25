/* unit_09C294F8: 0x09C294F8-0x09C29548, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C294F8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C294F8_game_sub: returns 1 when entry a1 of the 8-byte records at
 * +0x8 of the block at +0x6A238 of D_089CC438 has a non-zero first halfword
 * and a1 does not exceed the count byte at +0x2 of that block; 0 otherwise.
 * a0 is unused. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

s32 func_09C294F8_game_sub(Unk09CFBBF0 *a0, s32 a1)
{
    Unk089CC438_6A238 *p = &D_089CC438->unk4A0.unk69D98;

    if ((s32)(p->unk2 < a1) == 0) {
        if (p->unk8[a1][0]) {
            return 1;
        }
    }
    return 0;
}
