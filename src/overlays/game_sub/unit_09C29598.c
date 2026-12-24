/* unit_09C29598: 0x09C29598-0x09C295E0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C29598_game_sub.
 */
#include "unk_game.h"

/* func_09C29598_game_sub: reads the byte index at +0x6A23C of D_089CC438;
 * returns 1 when it is positive and the halfword +0x48 of its 16-byte entry
 * (from +0x6A238) is non-zero, else 0. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;


s32 func_09C29598_game_sub(void)
{
    Unk089CC438_6A238 *p = &D_089CC438->unk4A0.unk69D98;
    u8 n = ((char *)p)[4];
    if (n > 0 && *(u16 *)((char *)(n * 16) + (s32)p + 0x48) != 0) {
        return 1;
    }
    return 0;
}
