/* unit_088987D4: 0x088987D4-0x0889885C (ULES01213)
 *
 * Bounds (hypothesis): 1 function. func_088987D4: clears the first entry whose unk4 equals arg1 (hypothesis: 0x200 12-byte records at 0x83C030). */
#include "unk_heap.h"

#pragma optimize_for_size off

typedef int s32;

extern void func_08859C40(void *, s32);

void func_088987D4(Unk09A0B540 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (arg0->unk83C030[i].unk4 == arg1) {
            func_08859C40(&arg0->unk0, arg0->unk83C030[i].unk4);
            arg0->unk83C030[i].unk0 = -1;
            return;
        }
    }
}
