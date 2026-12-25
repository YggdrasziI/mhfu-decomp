/* unit_09C1AAC0: 0x09C1AAC0-0x09C1AB38, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AAC0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1AAC0_game_sub: sums func_08850520 counts over the 16 ids of
 * D_09CCF100_game_sub; returns 1 once the sum reaches 100, else 0. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern "C" u16 func_08850520(Unk089CC438 *, u8);
extern u8 D_09CCF100_game_sub[];

extern "C" bool func_09C1AAC0_game_sub(Unk09CFB798 *arg0)
{
    s32 sum;
    s32 i;
    u8 *p;

    sum = 0;
    i = 0;
    p = D_09CCF100_game_sub;
    do {
        sum += func_08850520(D_089CC438, *p);
        if (sum >= 100) {
            return 1;
        }
        i++;
        p++;
    } while (i < 16);
    return 0;
}
