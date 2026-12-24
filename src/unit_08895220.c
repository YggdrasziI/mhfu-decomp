/* unit_08895220: 0x08895220-0x088952A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */
#include "unk_text.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

void func_08895220(Unk08A631A8 *arg0, s16 arg1, s16 arg2, s16 arg3, s8 arg4, s16 arg5) {
    s32 idx = arg0->unk12F;
    s32 count = (arg0->unk13A)[idx];
    Unk08A631A8_22B18 *e;

    if (count < 10) {
        if (arg5 == 12) {
            arg5 = 11;
        }
        e = &arg0->unk22B18[idx][(u8) count];
        e->unk0 = arg1;
        e->unk2 = arg2;
        e->unk4 = arg3;
        e->unk6 = arg5;
        e->unk7 = arg4;
        (arg0->unk13A)[arg0->unk12F]++;
    }
}
