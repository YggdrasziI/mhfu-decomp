/* unit_0884FAC4: 0x0884FAC4-0x0884FAFC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0884FAC4: set bit (arg1 & 15) of halfword word (arg1 / 16) in a bit array at 0x508. */

#include "unk_game.h"

typedef unsigned short u16;

void func_0884FAC4(Unk089CC438 *arg0, int arg1) {
    u16 m = 1 << (arg1 & 0xF);
    arg0->unk4A0.unk68[arg1 / 16] |= m;
}
