/* unit_088DB4D4: 0x088DB4D4-0x088DB534 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_player.h"

typedef int s32;

extern void func_088DB534(Unk09A4F0C4 *, unsigned char);

#pragma optimize_for_size off
void func_088DB4D4(Unk09A4F0C4 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    do {
        if (arg0->unkC[var_s1] != 0) {
            func_088DB534(arg0, var_s1 & 0xFF);
        }
        var_s1 += 1;
    } while (var_s1 < 6);
}
