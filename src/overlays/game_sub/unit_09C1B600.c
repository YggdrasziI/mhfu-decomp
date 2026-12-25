/* unit_09C1B600: 0x09C1B600-0x09C1B640, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B600_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1B600_game_sub: counts the five 0x70-byte records at
 * D_089CC438 + 0x696FC whose first byte is non-zero. */

typedef signed char s8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

s32 func_09C1B600_game_sub(Unk09CFB898 *a0)
{
    s32 i;
    s32 n;
    char *p;

    n = 0;
    p = (char *)D_089CC438;
    for (i = 0; i < 5; i++) {
        if (*(s8 *)(p + 0x696FC) != 0) {
            n++;
        }
        p += 0x70;
    }
    return n;
}
