/* unit_0884ED94: 0x0884ED94-0x0884EDC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"

typedef unsigned short u16;
typedef int s32;
s32 func_0884ED94(Unk089CC434 *arg0, u16 arg1) {
    s32 temp_v1;
    s32 temp_v0_i;

    temp_v1 = arg1 & 0xFFFF;
    if (temp_v1 == 0xFFFF) {
        return 0;
    }
    temp_v0_i = temp_v1;
    return (arg0->unk2AC0[temp_v0_i + 1] - arg0->unk2AC0[temp_v0_i]) << 0xB;
}
