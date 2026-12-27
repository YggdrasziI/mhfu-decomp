/* unit_08813388: 0x08813388-0x08813498 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern float D_08933A90;

static inline void dist3(float *b, float *a, float *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline float dist_vfpu(float *a, float *b) {
    float r;
    dist3(b, a, &r);
    return r;
}

void func_08813388(Unk089CBBE4 *arg0, s32 arg1) {
    Unk089CBBE4_B0 *base = &arg0->unkB0[4];
    Unk089CBBE4_B0_A0_4_10 *p = &base->unkA0.view4.unk10;
    s32 n;

    arg0->unkB0[4].unkA0.view4.unk10.unk30 = 3;
    arg0->unkB0[4].unkA0.view4.unk10.unk34 = 15;
    if (arg1 != 0) {
        if ((p->unk54 -= 1) != 0) {
            p->unk0 = 1;
            p->unk30 = 2;
            p->unk36 = 15;
            p->unk34 = 15;
        } else {
            p->unk0 = 0;
            p->unk30 = 0;
            p->unk36 = 0;
        }
    } else {
        n = p->unk54 - 1;
        if (p->unk31[n] == 5 && p->unk36 != 0) {
            float d1, d2;
            s16 t;
            d1 = dist_vfpu(&base->unk0.x, &p->unk70[n].x);
            d2 = dist_vfpu(&base->unk10.x, &p->unkA0[n].x);
            t = (s16)(s32)(D_08933A90 * (d1 + d2)) + 1;
            p->unk36 = t;
            p->unk34 = t;
        }
    }
}
