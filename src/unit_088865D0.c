/* unit_088865D0: 0x088865D0-0x08886618 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern void func_088865B0(Unk08A62D94 *, s32);

void func_088865D0(Unk08A62D94 *arg0) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_088865B0(arg0, var_s0);
        var_s0 += 1;
    } while (var_s0 < 0x15);
}
