/* unit_09D63118: module stage130 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage130.
 * C++ for the virtual call through $t9.
 */
#include "unk_areas.h"
#include "unk_vec.h"
#include "unk_effects.h"

typedef int s32;
typedef float f32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D63660_stage130[];
extern Unk089BE1B0_34 D_09D636B0_stage130[];
extern Unk089BE530_34 D_09D63720_stage130[];
extern Vec D_09D63730_stage130[];
extern Vec D_09D63CF0_stage130[];
extern Vec D_09D63D00_stage130[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C5174(Unk09A4F060 *, Unk089BE530_34 *);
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

void Unk089C5580::func_09D63118_stage130() {
    Vec v;
    s32 i;
    f32 z;

    func_088C354C(D_09A4F060, D_09D63660_stage130);
    func_088C354C(D_09A4F060, D_09D636B0_stage130);
    func_088C493C(D_09A4F060, 0, D_09D63CF0_stage130, 0x200, 0, 0, 0, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63D00_stage130, 0, 0, 0, 1, 1);
    func_088C5174(D_09A4F060, D_09D63720_stage130);
    i = 0;
    z = 0.0f;
    do {
        vec_set(&v, z, z, z, z);
        func_088C5764(D_09A4F060, 2, D_09A4F060->unk0->vfunc_28()->unk14[9], &D_09D63730_stage130[i], &v);
    } while (++i < 10);
    this->func_088CACCC();
}

}
