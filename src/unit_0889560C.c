/* unit_0889560C: 0x0889560C-0x08895644 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_task.h"

typedef int s32;
typedef unsigned char u8;

s32 func_0889560C(Unk08A8B1E8 *arg0, u8 arg1) {
    s32 temp_v0;

    temp_v0 = arg1 & 0xFF;
    if ((temp_v0 < 4) && (arg0->unk0[temp_v0] != 0)) {
        return 1;
    }
    return 0;
}
