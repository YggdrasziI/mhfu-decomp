/* unit_09D631E8: module stage031 (ULES01213)
 * Bounds (hypothesis): one function, func_09D631E8_stage031.
 * Same code as func_09D63150_stage000 (src/overlays/stage000/unit_09D63150.cpp) with other symbols and constants.
 */
#include "unk_areas.h"

/* func_09D631E8_stage031: reads the u8 at +0x40 of the object that the virtual
 * function at +0x28 of o returns. C++ for the virtual call.
 */

typedef unsigned char u8;

u8 Unk089C0CCC::func_09D631E8_stage031() {
    return this->vfunc_28()->unk40;
}
