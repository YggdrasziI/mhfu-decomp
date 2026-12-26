/* unit_09D63298: module stage065 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63298_stage065.
 * Same code as func_09D63150_stage000 (src/overlays/stage000/unit_09D63150.cpp) with other symbols and constants.
 */
#include "unk_areas.h"

/* func_09D63298_stage065: reads the u8 at +0x40 of the object that the virtual
 * function at +0x28 of o returns. C++ for the virtual call.
 */

typedef unsigned char u8;

u8 Unk089C25C4::func_09D63298_stage065() {
    return this->vfunc_28()->unk40;
}
