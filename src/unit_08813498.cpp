/* unit_08813498: 0x08813498-0x088134C0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++ (bool return).
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

bool func_08813498(Unk089CBBE4 *arg0) {
    u8 k = arg0->unkB0[4].unkA0.view4.unk10.unk30;
    return k == 1 || k == 2;
}

}
