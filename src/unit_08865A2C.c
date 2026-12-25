/* unit_08865A2C: 0x08865A2C-0x08865A64 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

void func_08865A2C(Unk09AC46B0 *arg0) {
    u8 temp_a1;
    u8 temp_v1;

    temp_a1 = arg0->unk396;
    if (temp_a1 != 0) {
        arg0->unk33C = (u8) (arg0->unk33C + temp_a1);
        arg0->unk396 = 0U;
        return;
    }
    temp_v1 = arg0->unk33C;
    if ((s32) temp_v1 > 0) {
        arg0->unk33C = (u8) (temp_v1 - 1);
    }
}
