/* unit_09C1EA80: 0x09C1EA80-0x09C1EB20, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1EA80_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* unit_09C1EA80: 0x09C1EA80-0x09C1EB20, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1EA80_game_sub.
 */

/* func_09C1EA80_game_sub: returns 1 when one of the five 0x70-byte records
 * at D_089CC438 + 0x696FC or of the thirteen at D_089CC438 + 0x69BEC has a
 * non-zero first byte and its second byte equal to id; returns 0 otherwise.
 * The first parameter is unused.
 * Needs the speed setting; the first loop indexes, the second steps the
 * base; the counter must be declared before the base pointer. */

#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

s32 func_09C1EA80_game_sub(Unk09CFB898 *a0, u8 id)
{
    s32 i;
    char *base;
    char *r;

    base = (char *)D_089CC438;
    for (i = 0; i < 5; i++) {
        r = base + i * 0x70 + 0x696FC;
        if (*(s8 *)r != 0 && *(u8 *)(r + 1) == id) {
            return 1;
        }
    }
    for (i = 0; i < 13; i++) {
        r = base + 0x69BEC;
        if (*(s8 *)r != 0 && *(u8 *)(r + 1) == id) {
            return 1;
        }
        base += 0x70;
    }
    return 0;
}
