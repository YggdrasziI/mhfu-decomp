/* unit_09D63210: module stage030 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63210_stage030.
 * Same code as func_09D63150_stage000 (src/overlays/stage000/unit_09D63150.cpp) with other symbols and constants.
 */
#include "unk_areas.h"

/* func_09D63210_stage030: reads the u8 at +0x40 of the object that the virtual
 * function at +0x28 of o returns. C++ for the virtual call.
 */

typedef unsigned char u8;

u8 Unk089C0C10::func_09D63210_stage030() {
    return this->vfunc_28()->unk40;
}
