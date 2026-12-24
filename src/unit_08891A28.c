/* unit_08891A28: 0x08891A28-0x08891B14 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_text.h"

#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern void func_08892FB0(Unk08A631A8 *);
extern void func_0889377C(Unk08A631A8 *, s32);
extern int func_08894988(Unk08A631A8 *);
extern void func_08892A88(Unk08A631A8 *, Unk08A631A8_22B18 *, s32, s32);
extern void func_088930A0(Unk08A631A8 *);

void func_08891A28(Unk08A631A8 *arg0, s8 arg1) {
    s32 idx;
    s32 ptr;
    s32 i;
    s32 count;

    idx = arg1;
    if (idx >= 0 && idx < 6) {
        count = arg0->unk134[idx];
        if (count != 0) {
            arg0->unk15D = arg1;
            func_08892FB0(arg0);
            ptr = (s32)arg0->unk140[idx];
            for (i = 0; i < (u8)count; i++) {
                func_0889377C(arg0, ptr);
                ptr += 0xC;
            }
        }
        count = arg0->unk13A[idx];
        if (count != 0) {
            func_08892A88(arg0, arg0->unk22B18[idx], count, func_08894988(arg0));
            func_088930A0(arg0);
        }
    }
}
