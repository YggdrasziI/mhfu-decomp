/* unit_09D631D8: module stage124 (ULES01213)
 * Bounds (hypothesis): one function, func_09D631D8_stage124.
 */
#include "unk_areas.h"

/* func_09D631D8_stage124: unless one of the bits 0xC00 of the u16 at +0x1C0
 * is set, calls the virtual function at +0x64 of o with a fourth argument 4.
 * C++ for the virtual call.
 */

void Unk089C5118::vfunc_98(UnkObj_A_50 *arg1, void *arg2) {
    if ((this->unk1C0 & 0xC00) == 0) {
        this->vfunc_64(arg1, (Unk09A4F060_0_64 *)arg2, 4);
    }
}
