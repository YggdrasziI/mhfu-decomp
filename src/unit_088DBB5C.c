/* unit_088DBB5C: 0x088DBB5C-0x088DBBBC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_player.h"

typedef int s32;

extern void func_088DBA0C(Unk09A4F0C4 *, s32);

#pragma optimize_for_size off
void func_088DBB5C(Unk09A4F0C4 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    do {
        if (arg0->unkC[var_s1] != 0) {
            func_088DBA0C(arg0, var_s1);
        }
        var_s1 += 1;
    } while (var_s1 < 6);
}
