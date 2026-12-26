/* unit_09D63118: module stage255 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage255.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;
typedef float f32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE410_34 D_09D634E0_stage255[];
extern Unk089BE410_34 D_09D63500_stage255[];
extern Unk089BE410_34 D_09D63520_stage255[];
extern Unk089BE690_34 D_09D63540_stage255[];

extern void func_088C4844(Unk09A4F060 *, Unk089BE410_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C6944(Unk09A4F060 *, Unk089BE690_34 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void Unk089CB19C::func_09D63118_stage255() {
    Vec v;

    func_088C4844(D_09A4F060, D_09D634E0_stage255);
    func_088C4844(D_09A4F060, D_09D63500_stage255);
    func_088C4844(D_09A4F060, D_09D63520_stage255);
    vec_zero(&v);
    func_088C493C(D_09A4F060, 0x81, &v, 0x400, 0, 0, 3, 1);
    func_088C6944(D_09A4F060, D_09D63540_stage255);
    this->func_088CACCC();
}

}
