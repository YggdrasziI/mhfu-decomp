/* unit_08814048: 0x08814048-0x08814080 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_objects.h"
#include "unk_camera.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

s32 func_08814048(Unk089CBBE4 *arg0, Unk09A652A0 *arg1) {
    if (arg0->unkB0[5].unk91 != 0) {
        return 0;
    }
    if ((arg1->unk564 != 0) == 1) {
        return 1;
    }
    return arg0->unkB0[3].unk91 != 0;
}

}
