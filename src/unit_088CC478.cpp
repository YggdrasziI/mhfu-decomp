/* unit_088CC478: 0x088CC478-0x088CC4D8 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */

#include "unk_stage.h"

typedef int s32;
extern "C" {

Unk09A4F060_0_28_28 *func_088CC478(Unk09A4F060_0 *arg0) {
    Unk09A4F060_0_28 *temp_v0;

    temp_v0 = arg0->vfunc_28();
    if (temp_v0 != 0) {
        return temp_v0->unk28;
    }
    return 0;
}

char *func_088CC4A8(Unk09A4F060_0 *arg0) {
    Unk09A4F060_0_28 *temp_v0;

    temp_v0 = arg0->vfunc_28();
    if (temp_v0 != 0) {
        return temp_v0->unk2C;
    }
    return 0;
}

}
