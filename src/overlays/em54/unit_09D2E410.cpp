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

extern "C" {
s32 func_09D2E410_em54(Unk089BECA0 *p);
}

s32 func_09D2E410_em54(Unk089BECA0 *p) {
    if (p->unk280 != 2 && p->unk280 != 1) {
        if (p->unk1E8 == 0x36 || p->unk1E8 == 0x3C) {
            if (p->unk2E4 <= (s16)(0.3f * p->unk41E) && p->unk579 == 0) {
                return 1;
            }
        } else {
            if (p->unk2E4 <= (s16)(0.4f * p->unk41E) && p->unk579 < 2) {
                return 1;
            }
        }
    }
    return 0;
}
