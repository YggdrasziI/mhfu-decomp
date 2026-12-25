/* unit_09D63118: module stage036 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage036.
 * C++ for the virtual call through $t9.
 */
#include "unk_stage.h"

#pragma optimize_for_size off
typedef short s16;
typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;

extern void func_088C5764(Unk09A4F060 *, s32, s32, float *, float *);
extern void func_088CACCC(Unk09A4F060_0 *);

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

void func_09D63118_stage036(Unk09A4F060_0 *arg0) {
    float a[4] __attribute__((aligned(16)));
    float b[4] __attribute__((aligned(16)));

    vec_set(a, 11750.0f, 200.0f, 9500.0f, 0.0f);
    vec_set(b, 100.0f, 10.0f, 100.0f, 0.0f);
    func_088C5764(D_09A4F060, 7, D_09A4F060->unk0->vfunc_28()->unk14[9], a, b);
    func_088C5764(D_09A4F060, 7, D_09A4F060->unk0->vfunc_28()->unk14[9], a, b);
    func_088CACCC(arg0);
}

}
