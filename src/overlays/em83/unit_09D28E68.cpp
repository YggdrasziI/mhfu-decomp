/* unit_09D28E68: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28E68_em83.
 * Same code as func_09D288B8_em21 (src/overlays/em21/unit_09D288B8.cpp) with other symbols.
 */
/* func_09D28E68_em83: when the byte at +0x280 is clear, calls the virtual
 * method at vtable +0x88 with (0, 7, 4). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

extern "C" {

void func_09D28E68_em83(Unk089BB4A4 *obj) {
    if (obj->unk280 == 0) {
        obj->vfunc_88(0, 7, 4);
    }
}

}
