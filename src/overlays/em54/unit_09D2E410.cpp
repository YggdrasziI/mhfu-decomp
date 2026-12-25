/* unit_09D2E410: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E410_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

s32 Unk089BECA0::func_09D2E410_em54() {
    if (this->unk280 != 2 && this->unk280 != 1) {
        if (this->unk1E8 == 0x36 || this->unk1E8 == 0x3C) {
            if (this->unk2E4 <= (s16)(0.3f * this->unk41E) && this->unk579 == 0) {
                return 1;
            }
        } else {
            if (this->unk2E4 <= (s16)(0.4f * this->unk41E) && this->unk579 < 2) {
                return 1;
            }
        }
    }
    return 0;
}
