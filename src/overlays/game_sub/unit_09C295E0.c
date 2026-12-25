/* unit_09C295E0: 0x09C295E0-0x09C29630, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C295E0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C295E0_game_sub: returns 1 when the halfword at 0x7C of the
 * 12-byte entry selected by the byte at 0x5 of the block at
 * D_089CC438 + 0x6A238 is non-zero; 0 when that byte is 0. The argument
 * is unused (callers pass one). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

s32 func_09C295E0_game_sub(Unk09CFBBF0 *a0)
{
    char *p = (char *)&D_089CC438->unk4A0.unk69D98;
    s32 n = *(u8 *)(p + 5);

    if (n > 0) {
        if (*(u16 *)((char *)(n * 12) + (s32)p + 0x7C) != 0) {
            return 1;
        }
    }
    return 0;
}
