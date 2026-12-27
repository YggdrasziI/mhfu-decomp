/* unit_08872B40: 0x08872B40-0x08872B7C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_quest.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

#pragma optimize_for_size off

s32 func_08872B40(Unk08A62C7C *arg0) {
    s16 sum;
    s32 i;

    sum = 0;
    for (i = 0; i < 2; i++) {
        if (arg0->unk768[i].unk1E > 0) {
            sum += arg0->unk768[i].unk0[0]->unk4;
        }
    }
    return sum;
}
