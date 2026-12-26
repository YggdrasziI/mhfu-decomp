/* unit_08864634: 0x08864634-0x088646A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */

#include "unk_objects.h"

/* func_08864634 */
void UnkObj_A::vfunc_14() {
    if (this->unk3FC) {
        (this->*this->unk3FC)();
        if ((bool) (this->unk4 & 1) != 0) {
            this->vfunc_18();
            this->vfunc_1C();
        }
    }
}
