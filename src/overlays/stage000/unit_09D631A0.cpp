/* unit_09D631A0: module stage000 (ULES01213)
 * Bounds (hypothesis): one function, func_09D631A0_stage000.
 */
#include "unk_areas.h"

/* func_09D631A0_stage000: reads the u8 at +0x40 of the object that the virtual
 * function at +0x28 of o returns. C++ for the virtual call.
 */

typedef unsigned char u8;

u8 Unk089BF608::func_09D631A0_stage000() {
    return this->vfunc_28()->unk40;
}
