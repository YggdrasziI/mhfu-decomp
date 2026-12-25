/* unit_08898590: 0x08898590-0x08898694 (ULES01213) */

#include "unk_heap.h"

#pragma optimize_for_size off

typedef int s32;

extern void func_08859AE4(void *, void *, s32);

void func_08898590(Unk09A0B540 *arg0, s32 arg1) {
    s32 i;

    func_08859AE4(&arg0->unk0, arg0->unk30, arg1);
    for (i = 0; i < 0x200; i++) {
        arg0->unk83C030[i].unk0 = -1;
        arg0->unk83C030[i].unk4 = 0;
    }
}
