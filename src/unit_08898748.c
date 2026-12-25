/* unit_08898748: 0x08898748-0x088987D4 (ULES01213) */
#include "unk_heap.h"

typedef int s32;

extern void func_08859C40(void *, s32);

#pragma optimize_for_size off
void func_08898748(Unk09A0B540 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 0x200; i++) {
        if (arg0->unk83C030[i].unk0 == arg1) {
            func_08859C40((char *)arg0, arg0->unk83C030[i].unk4);
            arg0->unk83C030[i].unk0 = -1;
        }
    }
}
