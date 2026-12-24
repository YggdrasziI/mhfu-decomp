/* unit_088CAB64: 0x088CAB64-0x088CAB98 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */

#include "unk_stage.h"

typedef signed char s8;
typedef unsigned char u8;
extern "C" {

s8 func_088CAB64(Unk09A4F060_0 *arg0) {
    u8 var_v0;
    Unk09A4F060_0_28 *temp_v0;

    temp_v0 = arg0->vfunc_28();
    if (temp_v0 != 0) {
        var_v0 = temp_v0->unk3D;
    } else {
        var_v0 = 0;
    }
    return (s8) var_v0;
}

}
