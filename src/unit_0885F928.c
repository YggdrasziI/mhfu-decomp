/* unit_0885F928: 0x0885F928-0x0885F9A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"

typedef unsigned short u16;
typedef int s32;

UnkObj_A_80_110 *func_0885F928(UnkObj_A_80_110 *arg0, UnkObj_A_80_110 *arg1, s32 arg2) {
    UnkObj_A_80_110 *root = arg1;

loop:
    if (arg1->unk114 == arg2 || arg2 == -1) {
        return arg1;
    }
    if (arg1->unk14C != 0) {
        arg1 = arg1->unk14C;
        goto loop;
    }
    if (arg1->unk148 != 0) {
        arg1 = arg1->unk148;
        goto loop;
    }
    if (arg1 != root) {
        do {
            if (arg1->unk148 != 0) {
                arg1 = arg1->unk148;
                goto loop;
            }
            arg1 = arg1->unk144;
        } while (arg1 != root);
    }
    return 0;
}
