/* unit_0887FF74: 0x0887FF74-0x0887FFE0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;

extern s32 func_0889EA7C(void *, void *, s32);

s32 func_0887FF74(Unk08A62D84 *arg0, s32 arg1, char **arg2, s32 arg3) {
    char *temp_a0;
    s32 var_v0;
    Unk08A62D84_18 *temp_s0;
    Unk08A62D84_18 *temp_v0;

    temp_v0 = &arg0->unk18[arg1];
    temp_a0 = temp_v0->unk0;
    temp_s0 = temp_v0;
    var_v0 = -1;
    if ((temp_a0 != 0) && (temp_s0->unkC == 0xFFFF)) {
        var_v0 = func_0889EA7C(temp_a0, arg2, arg3);
        if (var_v0 > 0) {
            temp_s0->unk12 = (u16) (temp_s0->unk12 | 1);
        }
    }
    return var_v0;
}
