/* unit_09C27528: 0x09C27528-0x09C275C8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C27528_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C27528_game_sub (game_sub.ovl, ULES01213), 0x09C27528-0x09C275C8.
 * Counts the 0x70-byte entries of the table at +0x69BEC of D_089CC438 whose
 * first (signed) byte is zero: entries 3-12 first, returning 1 if none is
 * zero and 2 unless all ten are; then entries 0-2, returning 0 when all 13
 * are zero, 2 otherwise. The argument is unused.
 */

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

u8 func_09C27528_game_sub(Unk09CFBBC8 *arg0) {
    s32 n;
    s32 i;
    char *p;
    Unk089CC438 *b;

    b = D_089CC438;
    n = 0;
    p = (char *)b + 0x150;
    for (i = 3; i < 13; i++) {
        if (*(s8 *)(p + 0x69BEC) == 0) {
            n++;
        }
        p += 0x70;
    }
    if (n == 0) {
        return 1;
    }
    if (n == 10) {
        for (i = 0; i < 3; i++) {
            if (b->unk4A0.unk6974C[0].unk0 == 0) {
                n++;
            }
            (char *)b += 0x70;
        }
        if (n == 13) {
            return 0;
        }
    }
    return 2;
}
