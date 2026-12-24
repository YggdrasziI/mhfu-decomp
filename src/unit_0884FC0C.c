/* unit_0884FC0C: 0x0884FC0C-0x0884FC74 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

/* func_0884FC0C: add to a counter at offset 0x696E8, clamp to [0, 9999999]. */

void func_0884FC0C(Unk089CC438 *arg0, int arg1) {
    int v;

    v = arg0->unk4A0.unk69248 + arg1;
    arg0->unk4A0.unk69248 = v;
    if (v > 9999999) {
        arg0->unk4A0.unk69248 = 9999999;
    }
    if (arg0->unk4A0.unk69248 < 0) {
        arg0->unk4A0.unk69248 = 0;
    }
}
