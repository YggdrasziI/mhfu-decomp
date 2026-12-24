/* unit_09C1EB20: 0x09C1EB20-0x09C1EBB0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1EB20_game_sub.
 */
#include "unk_game.h"

/* func_09C1EB20_game_sub (overlay game_sub, ULES01213)
 *
 * Returns 1 when one of the five 0x70-byte records at D_089CC438 + 0x4A0 +
 * 0x69518 is in use (byte 0 non-zero) with id (byte 1) equal to b, or when the
 * record just before them is; otherwise 0. a is unused.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

typedef struct {
    s8 used;
    u8 id;
} Slot;

extern Unk089CC438 *D_089CC438;

s32 func_09C1EB20_game_sub(s32 a, u8 b)
{
    char *base;
    s32 i;
    char *p;
    Slot *e;

    base = (char *)D_089CC438 + 0x4A0;
    i = 0;
    p = base;
    do {
        e = (Slot *)(p + 0x69518);
        if (e->used != 0 && e->id == b) {
            return 1;
        }
        i++;
        p += 0x70;
    } while (i < 5);
    e = (Slot *)(base + 0x694A8);
    if (e->used != 0 && e->id == b) {
        return 1;
    }
    return 0;
}
