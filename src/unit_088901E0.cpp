/* unit_088901E0: 0x088901E0-0x088901F8 (ULES01213)
 *
 * C++: virtual call (vtable slot 0x38) on the object at D_089CC434, made as a
 * tail call (`jr $t9`), which C++ only does with `#pragma exceptions off`.
 */
#include "unk_queue.h"
#include "unk_main.h"

typedef int s32;
#pragma exceptions off

extern "C" {

extern Unk089CC434 *D_089CC434;

s32 func_088901E0(Unk08A631A0 *arg0, s32 arg1) {
    return D_089CC434->vfunc_38();
}

}
