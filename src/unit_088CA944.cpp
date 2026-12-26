/* unit_088CA944: 0x088CA944-0x088CAA00 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */

#include "unk_sound.h"
#include "unk_stage.h"

typedef int s32;
extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);

/* func_088CA944 */
void Unk09A4F060_0::vfunc_18() {
    s32 var_s1;
    Unk09A4F060_0_34 *var_s0;

    func_08885494(D_08A62D8C, 6, 0xC0, 0, 0);
    var_s0 = this->vfunc_B0();
    var_s1 = 0;
    if (this->vfunc_AC() > 0) {
        do {
            func_08885494(D_08A62D8C, var_s0->unk4, 0xC0, var_s1 + 1, 0);
            var_s1 += 1;
            var_s0 += 1;
        } while (var_s1 < this->vfunc_AC());
    }
}

}
