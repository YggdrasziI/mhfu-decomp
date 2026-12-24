/* unit_08856E34: 0x08856E34-0x08856E8C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_game.h"

typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;

s32 func_08856E34(Unk089CC438 *arg0) {
    s32 temp_v1;

    temp_v1 = D_089CC438->unk6AF14;
    if (((bool) (temp_v1 & 1) == 0) && ((bool) (temp_v1 & 0x20) == 0) && ((bool) (temp_v1 & 8) == 0)) {
        return 1;
    }
    return 0;
}

}
