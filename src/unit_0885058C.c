/* unit_0885058C: 0x0885058C-0x088505E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

/* func_0885058C: adds to a counter at +0x696EC, capped at 9999999. */

typedef unsigned int u32;

u32 func_0885058C(Unk089CC438 *arg0, u32 arg1) {
    u32 v = arg0->unk4A0.unk6924C + arg1;

    if (v > 9999999) {
        arg0->unk4A0.unk6924C = 9999999;
    } else {
        arg0->unk4A0.unk6924C = v;
    }
    return arg0->unk4A0.unk6924C;
}
