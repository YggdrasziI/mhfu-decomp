/* unit_08852FA0: 0x08852FA0-0x08853004 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

u8 func_08852FA0(Unk089CC438 *arg0, s32 n) {
    s32 i;
    s32 count;
    s32 m;
    s32 b;

    if ((u8)n > 62) {
        n = 62;
    }
    m = (u8)n;
    count = 1;
    for (i = 0; i < m; i++) {
        b = ((Unk089CC438 *)((char *)arg0 + (i >> 3)))->unk4A0.unk400C[0];
        if (b & (1 << (i & 7))) {
            count++;
        }
    }
    return count;
}
