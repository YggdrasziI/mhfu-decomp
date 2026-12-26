/* unit_09D63118: module stage258 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage258.
 * C++ for the virtual call through $t9.
 */
#include "unk_areas.h"
#include "unk_vec.h"
#include "unk_effects.h"

typedef int s32;
typedef float f32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE410_34 D_09D63BE0_stage258[];
extern Unk089BE470_34 D_09D63C00_stage258[];
extern Unk089BE470_34 D_09D63C30_stage258[];
extern Vec D_09D63C60_stage258[];

extern void func_088C4844(Unk09A4F060 *, Unk089BE410_34 *);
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

void Unk089CB3D0::func_09D63118_stage258() {
    Vec v;
    s32 i;
    f32 z;

    func_088C4844(D_09A4F060, D_09D63BE0_stage258);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, D_09D63C00_stage258);
        func_088C4BB4(D_09A4F060, D_09D63C30_stage258);
    }
    i = 0;
    z = 0.0f;
    do {
        vec_set(&v, z, z, z, z);
        func_088C5764(D_09A4F060, 2, D_09A4F060->unk0->vfunc_28()->unk14[9], &D_09D63C60_stage258[i], &v);
    } while (++i < 6);
    this->func_088CACCC();
}

}
