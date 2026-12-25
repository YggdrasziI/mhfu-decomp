/* unit_08886870: 0x08886870-0x08886898 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef short s16;
typedef int s32;

void func_08886870(Unk08A62D94 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk08A62D94_0 *temp_a0;

    temp_a0 = &arg0->unk0[arg1];
    temp_a0->unk10 = (s16) temp_a0->unkC;
    temp_a0->unk12 = arg3;
    temp_a0->unk14 = arg2;
    temp_a0->unk16 = arg2;
}
