/* unit_088DB49C: 0x088DB49C-0x088DB4C8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_player.h"

typedef int s32;

#pragma optimize_for_size off
extern "C" {
void func_088DB49C(Unk09A4F0C4 *arg0, s32 arg1);
}

void func_088DB49C(Unk09A4F0C4 *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    do {
        if (arg0->unkC[var_a2] == (UnkObj_A *)arg1) {
            arg0->unkC[var_a2] = 0;
        }
        var_a2 += 1;
    } while (var_a2 < 6);
}
