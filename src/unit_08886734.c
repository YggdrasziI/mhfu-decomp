/* unit_08886734: 0x08886734-0x08886780 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef short s16;
typedef int s32;

s32 func_08886734(Unk08A62D94 *arg0, s32 arg1) {
    Unk08A62D94_0 *temp_v1;

    temp_v1 = &arg0->unk0[arg1];
    if ((temp_v1->unk0 != 0) && (temp_v1->unk16 > 0) && (temp_v1->unk8 == 3)) {
        return 1;
    }
    return 0;
}
