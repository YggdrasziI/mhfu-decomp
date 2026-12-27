/* unit_088134C0: 0x088134C0-0x088134E8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * Needs opt_common_subs off: otherwise the result 1 and the compared
 * constant 1 share one register.
 */
#include "unk_camera.h"
#pragma opt_common_subs off

typedef unsigned char u8;
typedef int s32;

s32 func_088134C0(Unk089CBBE4 *arg0) {
    s32 r = 1;
    s32 m = arg0->unkB0[4].unkA0.view4.unk10.unk30;

    if (m != 1 && m != 3) {
        r = 0;
    }
    return r;
}
