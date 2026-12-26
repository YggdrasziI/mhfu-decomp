/* unit_09D63260: module stage099 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63260_stage099.
 */
#include "unk_areas.h"

/* func_09D63260_stage099: when func_088CB32C returns 1, calls the virtual
 * function at +0x64 of o. C++ for the virtual call. o is passed to
 * func_088CB32C, which ignores it (a0 copy in the jal delay slot).
 */

typedef int s32;
typedef unsigned char u8;
void Unk089C3EBC::vfunc_98(UnkObj_A_50 *arg1, void *arg2_) {
    u8 *arg2 = (u8 *)arg2_;
    if (this->func_088CB32C() == 1) {
        s32 k = *arg2;
        this->vfunc_64(arg1, (Unk09A4F060_0_64 *)(arg2 + 2), k);
    }
}
