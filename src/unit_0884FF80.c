/* unit_0884FF80: 0x0884FF80-0x0884FFB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0884FF80: adds to a u16 counter at 0x44CC + idx * 2, clamped to 9999. */

#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;

void func_0884FF80(Unk089CC438 *p, u8 idx, u16 n) {
    p->unk4A0.unk402C[idx] += n;
    if (p->unk4A0.unk402C[idx] > 9999) {
        p->unk4A0.unk402C[idx] = 9999;
    }
}
