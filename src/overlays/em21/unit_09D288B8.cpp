/* unit_09D288B8: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D288B8_em21.
 */
/* func_09D288B8_em21: when the byte at +0x280 is clear, calls the virtual
 * method at vtable +0x88 with (0, 7, 4). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

extern "C" {

void func_09D288B8_em21(Unk089BB990 *obj) {
    if (obj->unk280 == 0) {
        obj->vfunc_88(0, 7, 4);
    }
}

}
