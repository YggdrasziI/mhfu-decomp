/* unit_08886530: 0x08886530-0x08886568 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef short s16;
typedef int s32;

void func_08886530(Unk08A62D94 *arg0, s32 arg1) {
    Unk08A62D94_0 *temp_a0;

    temp_a0 = &arg0->unk0[arg1];
    temp_a0->unk4 = -1;
    temp_a0->unk8 = -1;
    temp_a0->unkC = 0;
    temp_a0->unkE = 0;
    temp_a0->unk10 = 0;
    temp_a0->unk12 = 0;
    temp_a0->unk14 = 0;
    temp_a0->unk16 = 0;
}
