/* unit_09D63B20: module stage046 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63B20_stage046.
 * Same code as func_09D63150_stage000 (src/overlays/stage000/unit_09D63150.cpp) with other symbols and constants.
 */
#include "unk_areas.h"

/* func_09D63B20_stage046: reads the u8 at +0x40 of the object that the virtual
 * function at +0x28 of o returns. C++ for the virtual call.
 */

typedef unsigned char u8;

u8 Unk089C17D0::func_09D63B20_stage046() {
    return this->vfunc_28()->unk40;
}
