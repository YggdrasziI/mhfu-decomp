/* unit_088866D8: 0x088866D8-0x0888670C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;

s32 func_088866D8(Unk08A62D94 *arg0, s32 arg1) {
    s32 var_v0;
    char *var_a0;

    var_a0 = (char *)arg0;
    var_v0 = 0;
loop_1:
    if (((Unk08A62D94 *)var_a0)->unk30[0].unkC == (arg1 & 0xFFFF)) {
        return var_v0;
    }
    var_v0 += 1;
    var_a0 += sizeof(Unk08A62D94_30);
    if (var_v0 >= 0x15) {
        return -1;
    }
    goto loop_1;
}
