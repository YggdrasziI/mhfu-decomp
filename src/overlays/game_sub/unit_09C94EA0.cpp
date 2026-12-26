/* func_09C94EA0_game_sub (game_sub.ovl, ULES01213)
 *
 * Returns whether the value b (signed byte) is accepted for the kind a
 * (0x88-0x8F); other kinds are always accepted. The first parameter is unused.
 */
#include "unk_lists.h"

extern "C" {
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

u8 Unk089BDF08::func_09C94EA0_game_sub(u16 a, s8 b)
{
    switch (a) {
    case 0x88:
    case 0x89:
    case 0x8A:
    case 0x8F:
        break;
    case 0x8B:
        return 0;
    case 0x8C:
        if (b == 4) break;
        if (b == 11) break;
        if (b == 9) break;
        if (b == 10) break;
        return 0;
    case 0x8D:
        if (b == 7) break;
        if (b == 8) break;
        return 0;
    case 0x8E:
        if (b == 13) break;
        return 0;
    default:
        return 1;
    }
    return 1;
}

}
