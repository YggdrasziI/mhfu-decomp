/* unit_08814674: 0x08814674-0x088147C8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_camera.h"
#pragma optimize_for_size off

typedef unsigned char u8;

extern Unk08A62C40 *D_08A62C40;

static inline void vec4_scale(float *dst, float *src, float f) {
    float *pf = &f;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(pf)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void mtx_apply(float *dst, float *m, float *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        lv.q C230, 0x30(m)
        vtfm4.q C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_08814674(Unk089CBBE4 *arg0, float *arg1, float *arg2) {
    float tmp[4] __attribute__((aligned(16)));
    u8 flag;
    vec4_scale(arg1, arg2, D_08A62C40->unk0);
    arg1[3] = 1.0f;
    mtx_apply(tmp, arg0->unkBC0, arg1);
    mtx_apply(arg1, arg0->unkC00, tmp);
    flag = 0;
    if (-1e-5f < arg1[3] && arg1[3] < 1e-5f) flag = 1;
    if (flag == 1) arg1[3] = 1.0f;
    arg1[0] = arg0->unkDAC[0] + arg0->unkDA0[0] * arg1[0] / arg1[3];
    arg1[1] = arg0->unkDAC[1] + arg0->unkDA0[1] * arg1[1] / arg1[3];
    arg1[2] = arg0->unkDAC[2] + arg0->unkDA0[2] * arg1[2] / arg1[3];
    arg1[0] -= arg0->unkB70;
    arg1[1] -= arg0->unkB74;
}
