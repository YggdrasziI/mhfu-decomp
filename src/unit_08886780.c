/* unit_08886780: 0x08886780-0x088867F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern s32 func_088866D8(Unk08A62D94 *, s32);
extern s32 func_088A2068(Unk09A0D260 *, void *, s32);
extern s32 func_088A2338(Unk09A0D260 *);

void func_08886780(Unk08A62D94 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    Unk08A62D94_0 *temp_s1;
    Unk08A62D94_30 *temp_v0_2;

    temp_s1 = &arg0->unk0[arg1];
    temp_v0 = func_088866D8(arg0, arg2);
    temp_s1->unk4 = temp_v0;
    if (temp_v0 != -1) {
        temp_v0_2 = &arg0->unk30[temp_s1->unk4];
        func_088A2068(temp_s1->unk0, (void *)temp_v0_2->unk0, temp_v0_2->unk8);
        temp_s1->unk8 = func_088A2338(temp_s1->unk0);
    }
}
