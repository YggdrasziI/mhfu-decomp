/* unit_088158D8: 0x088158D8-0x08815964 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;

extern void func_08815964(Unk089CBBE4 *);

static inline void vec_set(float *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(float *dst, float *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_088158D8(Unk089CBBE4 *arg0, float *arg1, float *arg2, float arg3) {
    vec_set(arg0->unkB60, 0.0f, 1.0f, 0.0f, 0.0f);
    vec_copy(&arg0->unk20.x, arg1);
    vec_copy(&arg0->unk30.x, arg2);
    vec_copy(arg0->unkB40, arg1);
    vec_copy(arg0->unkB50, arg2);
    arg0->unkA8 = arg3;
    arg0->unkC = arg3;
    func_08815964(arg0);
}
