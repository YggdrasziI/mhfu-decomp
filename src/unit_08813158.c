/* unit_08813158: 0x08813158-0x08813188 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

s32 func_08813158(Unk089CBBE4 *arg0) {
    if (arg0->unkDC4 >= 0) {
        return 0;
    }
    if (arg0->unkA8D != 0) {
        return 0;
    }
    return arg0->unkB0[0].unkA0.view0.unk8E != 0;
}
