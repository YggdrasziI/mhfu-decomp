/* unit_0885F848: 0x0885F848-0x0885F8E8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#pragma optimize_for_size on

/* func_0885F848: walks the node tree under arg1 (child at 0x14C, next
 * sibling at 0x148, parent at 0x144) in pre-order; every node whose u16 at
 * 0x114 equals arg3 (or all when arg3 is -1) gets the current record of
 * arg2 stored at 0x1B4 (or 0x234 when arg4 is set), then the record pointer
 * advances by the record's size word at +8. */

#include "unk_model.h"

typedef unsigned short u16;
typedef int s32;

void func_0885F848(UnkObj_A_80_110 *arg0, UnkObj_A_80_110 *n, char *arg2, s32 arg3, s32 arg4) {
    UnkObj_A_80_110 *root;
    char *p;
    UnkObj_A_80_110 *s;
    UnkObj_A_80_110_150 *q;

    p = arg2 + 0x14;
    root = n;
top:
    if (n->unk114 == arg3 || arg3 == -1) {
        if (arg4 == 0) {
            q = &n->unk150[0];
        } else {
            q = &n->unk150[1];
        }
        q->unk64 = p;
        p += ((UnkObj_A_50_0 *) p)->unk8;
        if (n->unk14C != 0) {
            n = n->unk14C;
            goto top;
        }
    }
    if (n->unk148 != 0 && n != root) {
        n = n->unk148;
        goto top;
    }
    while (n != root) {
        s = n->unk148;
        if (s != 0) {
            do {
                n = s;
                if (s->unk114 == arg3 || arg3 == -1) {
                    goto top;
                }
                s = s->unk148;
            } while (s != 0);
        }
        n = n->unk144;
    }
}
