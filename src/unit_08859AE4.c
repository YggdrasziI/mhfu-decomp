/* unit_08859AE4: 0x08859AE4-0x08859AF0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_nodes.h"

typedef int s32;

extern void func_08859AF0(Unk09C18FD0_5000 *);

void func_08859AE4(Unk09C18FD0_5000 *arg0, void *arg1, s32 arg2) {
    *(s32 *)arg0 = arg2;
    arg0->unk4 = arg1;
    func_08859AF0(arg0);
}
