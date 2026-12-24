/* unit_088C6D2C: 0x088C6D2C-0x088C6DF8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */

#include "unk_stage.h"

typedef unsigned char u8;
typedef int s32;
extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern int func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, char *, s32);

void func_088C6D2C(Unk09A4F060 *arg0) {
    s32 var_s1;
    Unk09A4F060_0 *temp_a0;
    Unk09A4F060_0 *temp_a0_2;
    Unk09A4F060_0 *temp_a0_3;
    Unk09A4F060_0_34 *var_s0;

    temp_a0 = arg0->unk0;
    var_s0 = temp_a0->vfunc_28()->unk34;
    if (var_s0 != 0) {
        temp_a0_2 = arg0->unk0;
        var_s1 = 0;
        if ((s32) temp_a0_2->vfunc_28()->unk3F > 0) {
            do {
                if (var_s0->unk0 == 0) {
                    func_088C6BCC(D_09A4F060, var_s0->unk4, var_s0->unk8, 0, 0xC0, var_s1 + 1, var_s0->unk10, var_s0->unkC);
                }
                temp_a0_3 = arg0->unk0;
                var_s1 += 1;
                var_s0 += 1;
            } while (var_s1 < (s32) temp_a0_3->vfunc_28()->unk3F);
        }
    }
}

}
