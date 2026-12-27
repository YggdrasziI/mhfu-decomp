/* unit_09D63118: module stage203 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage203.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
typedef float f32;

extern Unk089BE3F0_34 D_09D635B8_stage203[];

extern void func_088C473C(Unk09A4F060 *, s32, Unk089BE3F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void Unk089C8B1C::vfunc_24() {
    Vec v;

    vec_zero(&v);
    func_088C493C(D_09A4F060, 2, &v, 0x80, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 8, &v, 0, 0, 0, 4, 1);
    func_088C473C(D_09A4F060, 0, D_09D635B8_stage203);
    this->Unk09A4F060_0::vfunc_24();
}

}
