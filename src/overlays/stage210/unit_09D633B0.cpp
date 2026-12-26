/* unit_09D633B0: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D633B0_stage210.
 * VFPU vector zeroed in an asm block.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;
typedef float f32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE2D0_34 D_09D64DF0_stage210[];
extern Unk089BE2D0_34 D_09D64E0C_stage210[];
extern Unk089BE650_34 D_09D64E30_stage210[];

extern void func_088C3DE8(Unk09A4F060 *, Unk089BE2D0_34 *, s32);
extern void func_088C671C(Unk09A4F060 *, Unk089BE650_34 *, s32);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C6634(Unk09A4F060 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void Unk089C9040::func_09D633B0_stage210() {
    Vec v;

    func_088C3DE8(D_09A4F060, D_09D64DF0_stage210, 0);
    func_088C3DE8(D_09A4F060, D_09D64E0C_stage210, 0);
    func_088C671C(D_09A4F060, D_09D64E30_stage210, 0);
    vec_zero(&v);
    func_088C493C(D_09A4F060, 5, &v, 0, 0x20, 0, 6, 0);
    func_088C493C(D_09A4F060, 9, &v, 0, 0, 0, 7, 0);
    func_088C493C(D_09A4F060, 1, &v, 0x12C, 0, 0, 8, 0);
    func_088C6634(D_09A4F060);
    this->func_088CACCC();
}

}
