/* unit_08812308: 0x08812308-0x08812338 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;

s32 func_08812308(Unk089CBBE0 *arg0) {
    s32 i;

    for (i = 0; i < 46; i++) {
        if (arg0->unk0[i].unk1 == 0) {
            return (u8) i;
        }
    }
    return 0xFF;
}
