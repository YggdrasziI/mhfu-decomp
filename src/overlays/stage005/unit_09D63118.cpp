/* unit_09D63118: module stage005 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage005.
 * VFPU vector set in an asm block, as in stage058.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C4200(Unk09A4F060 *, s32, s32, s32, s32, Vec *, s32, s32, s32, Vec *, u16);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

extern Vec D_09D63620_stage005;
extern Unk089BE370_34 D_09D63650_stage005[];
extern Vec D_09D63B70_stage005[];
extern Vec D_09D63B80_stage005[];
extern Vec D_09D63B90_stage005[];
extern Vec D_09D63BA0_stage005[];

void Unk089BF9B4::func_09D63118_stage005() {
    Vec v;

    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
    func_088C4200(D_09A4F060, 3, 6, 0x48, 0xB, &v, 0xB4, 0x80, 0, &D_09D63620_stage005, 0);
    func_088C435C(D_09A4F060, D_09D63650_stage005);
    func_088C493C(D_09A4F060, 0, D_09D63B70_stage005, 0, 0, 0, 1, 1);
    func_088C493C(D_09A4F060, 0, D_09D63B80_stage005, 0x200, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 8, D_09D63B90_stage005, 0, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0, D_09D63BA0_stage005, 0, 0x100, 0, 4, 1);
    this->func_088CACCC();
}

}
