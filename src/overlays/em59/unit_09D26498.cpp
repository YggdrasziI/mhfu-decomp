/* unit_09D26498: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26498_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;

extern "C" {
s32 func_09D26498_em59(Unk089BF0D8 *p);
}

s32 func_09D26498_em59(Unk089BF0D8 *p) {
    if (p->unk280 != 2 && p->unk2E4 <= (s16)(0.3 * p->unk41E) &&
        p->unk579 == 0) {
        return 1;
    }
    return 0;
}
