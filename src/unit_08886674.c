/* unit_08886674: 0x08886674-0x088866D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk09A0D260 *func_088A1914(s32, s32, s32, s32);

void func_08886674(Unk08A62D94 *arg0, s32 arg1) {
    Unk08A62D94_0 *temp_s0;

    temp_s0 = &arg0->unk0[arg1];
    if (temp_s0->unk0 == 0) {
        temp_s0->unk0 = func_088A1914(arg1, arg1 + 1, (s32)arg0->unk180[arg1], 0x4400);
    }
}
