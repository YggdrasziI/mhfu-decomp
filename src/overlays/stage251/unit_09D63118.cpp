/* unit_09D63118: module stage251 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage251.
 */
#include "unk_areas.h"
#pragma exceptions off

typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} Vec;

extern "C" {

extern Unk09A4F060 *D_09A4F060;

extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void Unk089CAEAC::func_09D63118_stage251() {
    Vec v;

    vec_zero(&v);
    func_088C493C(D_09A4F060, 1, (char *)&v, 0x200, 0, 0, 0x11, 0);
    func_088C493C(D_09A4F060, 0x11, (char *)&v, 0, 0, 0, 3, 1);
    this->func_088CACCC();
}

}
