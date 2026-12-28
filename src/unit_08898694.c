/* unit_08898694: 0x08898694-0x08898748 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * A table of 0x200 entries of 12 bytes at offset 0x83C030 (func_0889885C returns
 * the first entry whose first word is -1). The code only matches with member
 * accesses through the array, not with offsets added to a pointer (the `addu`
 * operands come out swapped). Structure and field names are placeholders.
 */

#include "unk_heap.h"

typedef int s32;

extern char *func_08859B44(void *, s32, s32);
extern s32 func_0889885C(void *);

char *func_08898694(Unk09A0B540 *arg0, s32 arg1, s32 arg2) {
    s32 i;

    i = func_0889885C(arg0);
    if (i != -1) {
        arg0->unk83C030[i].unk4 = func_08859B44(&arg0->unk0, arg2, 0x10);
        if (arg0->unk83C030[i].unk4 != 0) {
            arg0->unk83C030[i].unk8 = arg2;
            arg0->unk83C030[i].unk0 = arg1;
            return arg0->unk83C030[i].unk4;
        }
    }
    return 0;
}
