/* unit_0887FBF8: 0x0887FBF8-0x0887FC40 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern void func_0887FBC4(Unk08A62D84 *, s32);

void func_0887FBF8(Unk08A62D84 *arg0) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_0887FBC4(arg0, var_s0);
        var_s0 += 1;
    } while (var_s0 < 0x10);
}
