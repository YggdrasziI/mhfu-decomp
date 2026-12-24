/* unit_0887FF24: 0x0887FF24-0x0887FF74 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;

s32 func_0887FF24(Unk08A62D84 *arg0, s32 arg1) {
    Unk08A62D84_18 *temp_a0;
    Unk08A62D84_18 *temp_v0;

    temp_v0 = &arg0->unk18[arg1];
    temp_a0 = temp_v0;
    if ((temp_v0->unkC != 0xFFFF) && (temp_a0->unkE != 0xFFFF) && (temp_a0->unk10 != 0xFFFF)) {
        return 1;
    }
    return 0;
}
