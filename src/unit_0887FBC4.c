/* unit_0887FBC4: 0x0887FBC4-0x0887FBF8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;

void func_0887FBC4(Unk08A62D84 *arg0, s32 arg1) {
    Unk08A62D84_18 *temp_a0;

    temp_a0 = &arg0->unk18[arg1];
    temp_a0->unk0 = 0;
    temp_a0->unk4 = 0;
    temp_a0->unk8 = 0;
    temp_a0->unkC = 0xFFFF;
    temp_a0->unkE = 0xFFFF;
    temp_a0->unk10 = 0xFFFF;
    temp_a0->unk12 = 0;
}
