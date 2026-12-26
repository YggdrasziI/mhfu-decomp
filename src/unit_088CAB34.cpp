/* unit_088CAB34: 0x088CAB34-0x088CAB64 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */

#include "unk_stage.h"

typedef int s32;
extern "C" {

/* func_088CAB34 */
Unk09A4F060_0_30 *Unk09A4F060_0::vfunc_2C(int arg1) {
    Unk09A4F060_0_28 *temp_v0;

    temp_v0 = this->vfunc_28();
    if (temp_v0 != 0) {
        return temp_v0->unk30;
    }
    return 0;
}

}
