/* unit_088134E8: 0x088134E8-0x08813558 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

void func_088134E8(Unk089CBBE4 *arg0, float *arg1, float *arg2, float *arg3, s32 arg4) {
    Unk089CBBE4_B0_A0_4_10 *b = &arg0->unkB0[4].unkA0.view4.unk10;
    float *p;

    p = &b->unk10.x;
    asm {
        lv.q C000, 0(arg1)
        sv.q C000, 0(p)
    }
    p = &b->unk20.x;
    asm {
        lv.q C000, 0(arg2)
        sv.q C000, 0(p)
    }
    arg0->unkB0[4].unkA0.view4.unk10.unk50 = *arg3;
    if ((u8)arg4 == 1) {
        b->unk0 = 0;
        b->unk30 = 2;
        b->unk36 = 15;
    } else {
        b->unk30 = 1;
    }
    b->unk4[b->unk54] = 0;
    b->unk31[b->unk54] = 2;
}
