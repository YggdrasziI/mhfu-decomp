/* unit_09D63228: module stage022 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63228_stage022.
 * Same code as func_09D63150_stage000 (src/overlays/stage000/unit_09D63150.cpp) with other symbols and constants.
 */
#include "unk_areas.h"

/* func_09D63228_stage022: reads the u8 at +0x40 of the object that the virtual
 * function at +0x28 of o returns. C++ for the virtual call.
 */

typedef unsigned char u8;

u8 Unk089C0630::func_09D63228_stage022() {
    return this->vfunc_28()->unk40;
}
