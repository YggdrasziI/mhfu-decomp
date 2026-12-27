/* unit_08813DD8: 0x08813DD8-0x08813E10 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

s32 func_08813DD8(Unk089CBBE4 *arg0) {
    char *p = (char *)arg0 + 0x970;
    s8 v = arg0->unkB0[5].unkA0.view5.unk4F;

    if (v) {
        return v;
    }
    if (arg0->unkA80 != 0 || *(u8 *)(p + 0x4E) != 0) {
        return 2;
    }
    return 0;
}
