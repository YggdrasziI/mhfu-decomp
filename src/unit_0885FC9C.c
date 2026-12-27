/* unit_0885FC9C: 0x0885FC9C-0x0885FE44 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#pragma optimize_for_size on

#include "unk_model.h"

typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_0885FE44(char *m, f32 *x, f32 *y);

static inline void blend(char *m1, char *m0, f32 *o1, f32 *o0, f32 s, f32 t) {
    f32 *ps = &s;
    f32 *pt = &t;
    asm {
        lv.q C100, 0x0(m0)
        lv.q C110, 0x10(m0)
        lv.q C120, 0x20(m0)
        lv.q C130, 0x30(m0)
        lv.q C200, 0x0(m1)
        lv.q C210, 0x10(m1)
        lv.q C220, 0x20(m1)
        lv.q C230, 0x30(m1)
        lv.s S300, 0x0(ps)
        lv.s S301, 0x0(pt)
        vscl.t C310, C100, S300
        vscl.t C320, C200, S301
        vadd.t C000, C310, C320
        nop
        vscl.t C310, C110, S300
        vscl.t C320, C210, S301
        vadd.t C010, C310, C320
        vmidt.q E400
        vscl.t C310, C130, S300
        vscl.t C320, C230, S301
        vadd.t C430, C310, C320
        sv.q C000, 0x0(o0)
        sv.q C010, 0x0(o1)
        sv.q C400, 0x0(m0)
        sv.q C410, 0x10(m0)
        sv.q C420, 0x20(m0)
        sv.q C430, 0x30(m0)
    }
}

void func_0885FC9C(UnkObj_A_80_110 *root, f32 s, f32 t, s32 id) {
    UnkObj_A_80_110 *n;
    UnkObj_A_80_110 *q;
    f32 y[4] __attribute__((aligned(16)));
    f32 x[4] __attribute__((aligned(16)));

    n = root;
top:
    if (n->unk114 == id || id == -1) {
        n->unk150[0].unk40[0] = n->unk150[0].unk40[0] * s + n->unk150[1].unk40[0] * t;
        n->unk150[0].unk40[1] = n->unk150[0].unk40[1] * s + n->unk150[1].unk40[1] * t;
        n->unk150[0].unk40[2] = n->unk150[0].unk40[2] * s + n->unk150[1].unk40[2] * t;
        blend((char *)n->unk150[1].unk0, (char *)n->unk150[0].unk0, y, x, s, t);
        func_0885FE44((char *)n->unk150[0].unk0, x, y);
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
        q = n->unk148;
        if (q != 0) {
            do {
                n = q;
                if (q->unk114 == id || id == -1) {
                    goto top;
                }
                q = q->unk148;
            } while (q != 0);
        }
        n = n->unk144;
    }
}
