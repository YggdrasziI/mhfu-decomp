/* unit_0885FFBC: 0x0885FFBC-0x0886005C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"

typedef int s32;
typedef float f32;

extern void func_088633CC(UnkObj_A_80_110_150 *arg0, float *arg1, void *arg2, void *arg3, short *arg4, f32 f);

void func_0885FFBC(UnkObj_A_80_110 *arg0, float *arg1, s32 arg2, f32 f0, f32 f1) {
    char c[0x28];
    float b[16] __attribute__((aligned(16)));
    float a[16] __attribute__((aligned(16)));
    UnkObj_A_80_110_150 *s;
    float *p;
    float *q;

    if (arg2 == 0) {
        s = &arg0->unk150[0];
    } else {
        s = &arg0->unk150[1];
    }
    func_088633CC(s, arg0->unk120, c, b, s->unk6C, f0);
    func_088633CC(s, arg0->unk120, c, a, s->unk6C, f1);
    p = &a[12];
    q = &b[12];
    asm {
        lv.q C000, 0(p)
        lv.q C010, 0(q)
        vsub.q C000, C000, C010
        sv.q C000, 0(arg1)
    }
    arg1[3] = 0.0f;
}
