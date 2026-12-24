/* unit_09C294B8: 0x09C294B8-0x09C294F4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C294B8_game_sub.
 */
#include "unk_game.h"

/* func_09C294B8_game_sub: classifies the byte +0x6A23A of D_089CC438:
 * 0 -> 0, 1..2 -> 1, 3 and above -> 2. */

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

s32 func_09C294B8_game_sub(void)
{
    u8 v = D_089CC438->unk4A0.unk69D98.unk2;

    if (v == 0) {
        return 0;
    } else if (v < 3) {
        return 1;
    } else {
        return 2;
    }
}
