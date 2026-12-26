/* unit_09D63118: module stage261 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage261.
 */
#include "unk_areas.h"
#include "unk_vec.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void Unk089CB604::func_09D63118_stage261() {
    Vec v;

    vec_zero(&v);
    func_088C493C(D_09A4F060, 1, &v, 0x200, 0, 0, 0x11, 0);
    func_088C493C(D_09A4F060, 0x11, &v, 0, 0, 0, 3, 1);
    this->func_088CACCC();
}

}
