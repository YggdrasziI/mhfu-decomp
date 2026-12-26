/* unit_09D63118: module stage176 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage176.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE270_34 D_09D639E0_stage176[];
extern Unk089BE270_34 D_09D63A10_stage176[];
extern Vec D_09D63F80_stage176[];
extern Unk089BE590_34 D_09D63A40_stage176[];
extern Unk089BE590_34 D_09D63A60_stage176[];

extern void func_088C3A64(Unk09A4F060 *, Unk089BE270_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C547C(Unk09A4F060 *, Unk089BE590_34 *);

void Unk089C7748::func_09D63118_stage176() {
    func_088C3A64(D_09A4F060, D_09D639E0_stage176);
    func_088C3A64(D_09A4F060, D_09D63A10_stage176);
    func_088C493C(D_09A4F060, 0, D_09D63F80_stage176, 0, 0, 0, 6, 1);
    func_088C547C(D_09A4F060, D_09D63A40_stage176);
    func_088C547C(D_09A4F060, D_09D63A60_stage176);
    this->func_088CACCC();
}

}
