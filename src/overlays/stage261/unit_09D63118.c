/* unit_09D63118: module stage261 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage261.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;

extern void func_088C493C(Unk09A4F060 *, s32, float *, s32, s32, s32, s32, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

static inline void vec_zero(float *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_09D63118_stage261(Unk09A4F060_0 *arg0) {
    float v[4] __attribute__((aligned(16)));

    vec_zero(v);
    func_088C493C(D_09A4F060, 1, v, 0x200, 0, 0, 0x11, 0);
    func_088C493C(D_09A4F060, 0x11, v, 0, 0, 0, 3, 1);
    func_088CACCC(arg0);
}
