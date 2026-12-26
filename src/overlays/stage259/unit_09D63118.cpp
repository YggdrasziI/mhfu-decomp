/* unit_09D63118: module stage259 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage259.
 */
#include "unk_areas.h"
#include "unk_vec.h"
#include "unk_effects.h"
#pragma exceptions off
#pragma opt_loop_invariants off

typedef int s32;
typedef float f32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE470_34 D_09D63910_stage259[];
extern Unk089BE470_34 D_09D63940_stage259[];
extern Vec D_09D63970_stage259[];
extern Vec D_09D63EF0_stage259[];
extern Vec D_09D63F00_stage259[];
extern Vec D_09D63F10_stage259[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);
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

void Unk089CB48C::func_09D63118_stage259() {
    Vec v;
    s32 i;
    f32 z;

    func_088C493C(D_09A4F060, 0, D_09D63EF0_stage259, 0x200, 0, 0, 0x11, 0);
    func_088C493C(D_09A4F060, 0, D_09D63F00_stage259, 0x200, 0, 0, 0x13, 0);
    func_088C493C(D_09A4F060, 0x10, D_09D63F10_stage259, 0, 0, 0, 7, 1);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, D_09D63910_stage259);
        func_088C4BB4(D_09A4F060, D_09D63940_stage259);
    }
    i = 0;
    z = 0.0f;
    do {
        vec_set(&v, z, z, z, z);
        func_088C5764(D_09A4F060, 2, 8, &D_09D63970_stage259[i], &v);
    } while (++i < 5);
    this->func_088CACCC();
}

}
