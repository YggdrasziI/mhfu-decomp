/* unit_09D63118: module stage036 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage036.
 * C++ for the virtual call through $t9.
 */
#include "unk_areas.h"
#include "unk_vec.h"

#pragma optimize_for_size off
typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;

extern void func_088C5764(Unk09A4F060 *, s32, short, Vec *, Vec *);

static inline void vec_set(Vec *dst, float x, float y, float z, float w) {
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

void Unk089C1078::func_09D63118_stage036() {
    Vec a;
    Vec b;

    vec_set(&a, 11750.0f, 200.0f, 9500.0f, 0.0f);
    vec_set(&b, 100.0f, 10.0f, 100.0f, 0.0f);
    func_088C5764(D_09A4F060, 7, D_09A4F060->unk0->vfunc_28()->unk14[9], &a, &b);
    func_088C5764(D_09A4F060, 7, D_09A4F060->unk0->vfunc_28()->unk14[9], &a, &b);
    this->func_088CACCC();
}

}
